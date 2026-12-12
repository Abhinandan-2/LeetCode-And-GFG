class Solution {
public:
    int minimumCoins(vector<int>& a) {
        int n = a.size() ,mn;
        vector<int> ans(n,0);
        for(int i=n-1;i>=0;i--){
            if(i+(i+2)>=n){
                ans[i] = a[i];
                continue;
            }
            mn = INT_MAX;
            for(int j=i+1;j<=i+i+2;j++) mn = min(mn,ans[j]);
            ans[i] = a[i]+mn;
        }
        return ans[0];
    }
};