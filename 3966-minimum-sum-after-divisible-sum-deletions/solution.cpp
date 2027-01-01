class Solution {
public:
    long long minArraySum(vector<int>& a, int k) {
        int n = a.size() ;
        long long cur =0 , ans = 0;
        unordered_map<int,int> m  , en;
        vector<vector<int>> in;
        unordered_map<int,long long> val;
        vector<long long> sum(n+1);
        m[0] = -1;
        sum[0] = 0;
        for(int i=1;i<=n;i++) sum[i] = sum[i-1]+a[i-1];
        for(int i=0;i<n;i++){
            cur = (cur+a[i])%k;
            if(m.count(cur)){
                in.push_back({m[cur]+1,0});
                in.push_back({i,1});
                en[i] = m[cur]+1;
            }
            m[cur] = i;
        }
        sort(in.begin(),in.end());
        for(int i=0;i<in.size();i++){
            if(in[i][1]==0){
                val[in[i][0]] = ans;
            }
            else{
                cur = sum[in[i][0]+1]-sum[en[in[i][0]]] + val[en[in[i][0]]];
                ans = max(ans,cur);
            }
        }
        return sum[n]-ans;
    }
};