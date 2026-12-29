class Solution {
public:
    int solve(vector<vector<int>> &adj,vector<int> &score,vector<int> &dp,int cur,int n,int pos,vector<int> &v,vector<int> &in) {
        if(dp[cur] != -1) return dp[cur];
        int ans =0, res;
        for(int i=0;i<n;i++){
            if(in[i]==0&&v[i]==0) {
                v[i]=1;
                for(auto &j:adj[i]) in[j]--;
                res = solve(adj,score,dp,(cur|((int)pow(2,i))),n,pos+1,v,in);
                ans = max(ans, pos*score[i] + res);
                for(auto &j:adj[i]) in[j]++;
                v[i]=0;
            }
        }
        return dp[cur] = ans;
    }
    
    int maxProfit(int n, vector<vector<int>> &ed, vector<int> &score) {
        int mx = pow(2,n);
        vector<int> dp(mx,-1), in(n,0) ,v(n,0);
        vector<vector<int>> adj(n);
        for(auto &i:ed){
            adj[i[0]].push_back(i[1]);
            in[i[1]]++;
        }
        return solve(adj,score,dp,0,n,1,v,in);
    }
};