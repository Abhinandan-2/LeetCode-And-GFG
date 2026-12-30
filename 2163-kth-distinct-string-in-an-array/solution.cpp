class Solution {
public:
    string kthDistinct(vector<string>& a, int k) {
        int n = a.size();
        unordered_map<string,int> m;
        for(int i=0;i<n;i++) m[a[i]]++;
        if(m.size()<k) return "";
        for(int i=0;i<n;i++) {
            if(m[a[i]]==1)   k--;
            if(k==0) return a[i]; 
        }
        return "";
    }
};