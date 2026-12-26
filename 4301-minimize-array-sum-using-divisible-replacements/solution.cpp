class Solution {
public:
    long long minArraySum(vector<int>& a) {
        int n = a.size() ,sq;
        sort(a.begin(),a.end());
        unordered_set<int> s;
        for(int i=0;i<n;i++){
            s.insert(a[i]);
            sq = sqrt(a[i]);
            for(int j=2;j<=sq;j++){
                if(a[i]%j==0){
                    if(s.find(j)!=s.end()){
                        a[i] = j;
                        break;
                    }
                    if(s.find(a[i]/j)!=s.end()){
                        a[i] /= j;
                        break;
                    }
                }
            }
        }
        return accumulate(a.begin(),a.end(),0LL);
    }
};