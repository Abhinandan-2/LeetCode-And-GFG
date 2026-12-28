class Solution {
public:
    vector<int> bestTower(vector<vector<int>>& a, vector<int>& c, int r) {
        int n = a.size() , q = -1 , x , y;
        for(int i=0;i<n;i++){
            if(abs(c[0]-a[i][0])+abs(c[1]-a[i][1])<=r){
                if(a[i][2]>q){
                    q = a[i][2];
                    x = a[i][0];
                    y = a[i][1];
                }
                else if (a[i][2]==q){
                    if(x>a[i][0]){
                        x = a[i][0];
                        y = a[i][1];
                    }
                    else if(x==a[i][0]&&y<a[i][1]) y = a[i][1];
                }
            }
        }
        if(q==-1) return {-1,-1};
        return {x,y};
    }
};