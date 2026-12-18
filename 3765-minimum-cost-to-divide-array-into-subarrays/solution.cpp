class Solution {

    long long solve(int in,vector<int> &a,vector<int> &c,vector<long long> &dp,int k){
        int n = a.size();
        if(in==n) return 0;
        if(dp[in]!=-1) return dp[in];
        long long ans = LONG_MAX ,  cost = c[n-1]- (in==0 ? 0:c[in-1]) , cur , res;
        for(int i=in;i<n;i++){
            cur = c[i]-(in==0 ? 0:c[in-1]) ;
            res = cur*a[i] + k*(cost);
            ans = min(ans,res+solve(i+1,a,c,dp,k));
        }
        dp[in] = ans;
        return dp[in];
    }
    long long findCost(int st,int en,int cur,vector<int> &a,vector<int> &c,int k){
        return  ((long long)a[en]+(k*cur))*(c[en]- (st==0? 0: c[st-1]) );
    }
public:
    long long minimumCost(vector<int>& a, vector<int>& c, int k) {
        int n = a.size() ;
        vector<long long> dp(n,-1);
        long long cur ;
        for(int i=1;i<n;i++){
            a[i] += a[i-1];
            c[i] += c[i-1];
        }
        return solve(0,a,c,dp,k);
    }
};