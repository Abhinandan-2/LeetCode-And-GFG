class Solution {
public:
    int maxConsistentColumns(vector<vector<int>>& a, int t) {
        int n = a.size() , m = a[0].size(), ans=1, mx, f;
        vector<int> res(m,1);
        for(int i=m-1;i>=0;i--){
            mx = 0;
            for(int j=i+1;j<m;j++){
                f =0 ;
                for(int k=0;k<n;k++){
                    if(abs(a[k][i]-a[k][j])>t){
                        f=1;
                        break;
                    }
                }
                if(f==0) mx = max(mx,res[j]);
            }
            res[i] = mx+1;
            ans = max(ans,res[i]);
        }
        return ans;
    }
};