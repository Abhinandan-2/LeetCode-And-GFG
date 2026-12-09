class Solution {
    
    bool call(int i,int j,string a,string b,unordered_map<char,unordered_map<char,int>> &m) {
        int n = a.size() , m1= b.size();
        if(n-i<m1-j) return 0;
        while(i<n&&j<m1) {
            unordered_map<char,int> &p= m[b[j]];
            if(a[i]!=b[j]&&(p[a[i]]==0)) return 0;
            i++;
            j++;
        }
        return 1;
    }
    
public:
    bool matchReplacement(string a, string s, vector<vector<char>>& mp) {
        unordered_map<char,unordered_map<char,int>> m;
        for(int i=0;i<mp.size();i++) m[mp[i][0]][mp[i][1]]++;
        int n = a.size()  ,m1 = s.size();
        bool b;
        for(int i=0;i<n;i++){
            unordered_map<char,int> &p= m[s[0]];
            if(a[i]==s[0]||p[a[i]]!=0){
                b= call(i+1,1,a,s,m);
                if(b) return 1;
            }
        }
        return 0;
    }
};