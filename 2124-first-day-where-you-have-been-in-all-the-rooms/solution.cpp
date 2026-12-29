class Solution {
public:
    int firstDayBeenInAllRooms(vector<int>& a) {
        int n = a.size() , mod = 1e9+7;
        vector<long long> dp(n,0);
        dp[0]=1;
        for(int i=0;i<n-1;i++) dp[i+1] = ((dp[i]+(dp[i]-dp[a[i]]+2))+mod)%mod;
        return (dp[n-1]-1+mod)%mod;
    }
};