class Solution {
public:
    int racecar(int n) {
        vector<int> dp(n+1,INT_MAX);
        dp[0] = 0;
        for(int i=1,x=1;i<=n;x*=2,i+=x) dp[i] = dp[i-x]+1;
        for(int i=2;i<=n;i++){
            if(dp[i]!=INT_MAX) continue;
            int j=1,x=1;
            for(;j<i;x*=2,j+=x){
                dp[i] = min(dp[i],dp[j]+2+dp[i-j]);
                for(int a=1,s=1;a<=j;a+=(1<<s),s++){
                    dp[i] = min(dp[i],dp[j]+s+2+dp[i-j+a]);
                }
            }
            dp[i] = min(dp[i],dp[j-x]+2+dp[j-i]);
        }
        return dp[n];
    }
};