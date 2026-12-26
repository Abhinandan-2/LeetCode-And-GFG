class Solution {
public:
    int distinctEchoSubstrings(string a) {
        int n = a.size() , ans =0 , mod = 1e9+7 , first =0 , second =0 ,j, k;
        vector<int> p(n+1,1);
        unordered_set<int> s;
        for(int i=1;i<=n;i++) p[i] = ((long long)p[i-1]*31)%mod;
        for(int i=0;i<n;i++){
            j = i;
            k = i+1;
            while(j>=0&&k<n){
                first = ((long long)p[i-j]*(a[j]-'a')+first)%mod;
                second = (((long long)second*31)+(a[k]-'a'))%mod;
                if(first==second&&(s.find(first)==s.end())){
                    ans++;
                    s.insert(first);
                }
                j--;
                k++;
            }
            first = 0;
            second =0;
        }
        return ans;
    }
};