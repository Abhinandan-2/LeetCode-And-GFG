class Solution {
public:
    long long minArraySum(vector<int>& a) {
        int n = a.size() ,sq, mn;
        sort(a.begin(),a.end());
        unordered_set<int> s;
        for(int i=0;i<n;i++){
            s.insert(a[i]);
            sq = sqrt(a[i]);
            mn = a[i];
            for(int j=1;j<=sq;j++){
                if(a[i]%j==0){
                    if(s.find(j)!=s.end()){
                        mn = min(mn,j);
                        break;
                    }
                    if(s.find(a[i]/j)!=s.end()) mn = min(mn,a[i]/j);
                }
            }
            a[i] = mn;
        }
        return accumulate(a.begin(),a.end(),0LL);
    }
};