class Solution {
    int findAns(int city,int day,int n,int k,vector<vector<int>> &s,vector<vector<int>> &t,vector<vector<int>> &dp){
        if(day==k) return 0;
        if(dp[day][city]!=-1) return dp[day][city];
        int ans = s[day][city] + findAns(city,day+1,n,k,s,t,dp) , res ,cur;
        for(int i=0;i<n;i++){
            cur = t[city][i];
            res = findAns(i,day+1,n,k,s,t,dp);
            ans = max(ans,res+cur);
        }
        return dp[day][city] = ans;
    }
public:
    int maxScore(int n, int k, vector<vector<int>>& s, vector<vector<int>>& t) {
        int ans =0 ;
        vector<vector<int>> dp(k,vector<int> (n,-1));
        for(int i=0;i<n;i++) ans= max(ans,findAns(i,0,n,k,s,t,dp));
        return ans;
    }
};