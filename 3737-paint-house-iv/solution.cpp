class Solution {

    long long findAns(int st,int n,int pre,int post,vector<vector<vector<long long>>> &dp, vector<vector<int>> &c){
        if(st>=n/2) return 0;
        if(pre!=-1&&dp[st][pre][post]!=-1) return dp[st][pre][post];
        long long ans = LONG_MAX , res , cur ,en = n-st-1;
        for(int i=0;i<3;i++){
            if(i!=pre){
                for(int j=0;j<3;j++){
                    if(j!=i&&j!=post){
                        cur = (long long)c[st][i] + c[en][j];
                        res = findAns(st+1,n,i,j,dp,c);
                        ans = min(ans,cur+res);
                    }
                }
            }
        }
        if(pre!=-1) dp[st][pre][post] = ans;
        return ans;
    }

public:
    long long minCost(int n, vector<vector<int>>& c) {
        vector<vector<vector<long long>>> dp(n/2,vector<vector<long long>> (3, vector<long long> (3,-1)));
        return findAns(0,n,-1,-1,dp,c);
    }
};