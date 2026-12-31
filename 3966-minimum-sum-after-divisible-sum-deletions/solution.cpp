class Solution {
public:
    long long minArraySum(vector<int>& a, int k) {
        int n = a.size();
        long long ans ;
        vector<long long> sum(n,0);
        unordered_map<int,pair<int,int>> m;
        m[0] = {-1,-1};
        sum[0] = a[0];
        if(m.count(sum[0]%k))  m[sum[0]%k].second = 0 ;
        else m[sum[0]%k] = {0,0};
        for(int i=1;i<n;i++){
            sum[i] = sum[i-1]+a[i];
            if(m.count(sum[i]%k)) m[sum[i]%k].second = i ;
            else m[sum[i]%k] = {i,i};
        }
        ans = sum[n-1];
        for(auto &i:m){
            if(i.first==0){
                if(i.second.second!=-1)
                ans = min(ans,sum[n-1]-sum[i.second.second]);
            }
            else{
                if(i.second.first!=i.second.second)
                ans = min(ans,sum[i.second.first]+sum[n-1]-sum[i.second.second]);
            }
        }
        return ans;
    }
};