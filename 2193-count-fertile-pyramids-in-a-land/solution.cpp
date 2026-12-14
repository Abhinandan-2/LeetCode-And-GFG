class Solution {
public:
    int call(vector<vector<int>> a) {
        int n = a.size() , m = a[0].size(),ans=0,f=0;
        while(1) {
            f =0 ;
            for(int i=0;i<n-1;i++){
                for(int j=1;j<m-1;j++)  {
                    if(a[i][j]!=0&&a[i][j]==a[i+1][j]&&a[i][j]==a[i+1][j-1]&&a[i][j]==a[i+1][j+1]){
                        f=1;
                        a[i][j] += 1;
                    }
                }
            }
            if(f==0) break;
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++) {
                if(a[i][j]!=0)
                ans += a[i][j]-1;
            }
        }
        return ans;
    }
    
    int countPyramids(vector<vector<int>>& a) {
        int ans = call(a);
        int n = a.size();
        for(int i=0,j=n-1;i<j;i++,j--) swap(a[i],a[j]);
        int b = call(a);
        return b+ans;
    }
};