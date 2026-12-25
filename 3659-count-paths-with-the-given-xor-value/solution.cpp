class Solution {
public:
    int countPathsWithXorValue(vector<vector<int>>& a, int k) {
        int n = a.size() , m = a[0].size() , mod = 1e9+7;
        vector<vector<vector<int>>> dp(n , vector<vector<int>> (m,vector<int> (16,0))); 
        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(i==n-1&&j==m-1) dp[i][j][a[i][j]]++;
                else if(i==n-1){
                    for(int k=0;k<16;k++){
                        if(dp[i][j+1][k]!=0){
                            dp[i][j][k^a[i][j]] = dp[i][j+1][k];
                        }
                    }
                }
                else if(j==m-1){
                    for(int k=0;k<16;k++){
                        if(dp[i+1][j][k]!=0){
                            dp[i][j][k^a[i][j]] = dp[i+1][j][k];
                        }
                    }
                }
                else{
                    for(int k=0;k<16;k++){
                        if((dp[i+1][j][k]+dp[i][j+1][k])!=0){
                            dp[i][j][k^a[i][j]] = ((long long)dp[i+1][j][k]+dp[i][j+1][k])%mod;
                        }
                    }
                }
            }
        }
        return dp[0][0][k];
    }
};