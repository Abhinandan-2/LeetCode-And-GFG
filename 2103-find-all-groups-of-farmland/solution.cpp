class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& a) {
        int n = a.size() , m = a[0].size(),h,k;
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(a[i][j]==1&&(i==0||a[i-1][j]==0)&&(j==0||a[i][j-1]==0)){
                    h = i;
                    k = j;
                    while(h<n&&a[h][j]==1) h++;
                    while(k<m&&a[i][k]==1) k++;
                    h--;
                    k--;
                    ans.push_back({i,j,h,k});
                }
            }
        }
        return ans;
    }
};