class Solution {
public:
    vector<int> countTasks(vector<int>& a, vector<int>& b) {
        int n = a.size() , m = b.size(),in ;
        long long pre =0;
        vector<int> ans(m);
        vector<long long> sum(n);
        sum[0] = a[0];
        for(int i=1;i<n;i++) sum[i] = sum[i-1]+a[i];
        for(int i=0;i<m;i++){
            pre += b[i];
            in = (upper_bound(sum.begin(),sum.end(),pre)-sum.begin())-1;
            ans[i] = n-1-in;
            if(in==n-1) pre =0 ;
        }
        return ans;
    }
};