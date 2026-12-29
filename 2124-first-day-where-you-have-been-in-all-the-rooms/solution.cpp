class Solution {
public:
    int firstDayBeenInAllRooms(vector<int>& a) {
        int n = a.size();
        vector<int> dp(n,0);
        dp[0]=1;
        for(int i=0;i<n-1;i++) dp[i+1] = dp[i]+(dp[i]-dp[a[i]]+2);
        return dp[n-1]-1;
    }
};