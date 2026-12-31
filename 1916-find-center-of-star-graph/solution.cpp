class Solution {
public:
    int findCenter(vector<vector<int>>& a) {
        int n = a.size();
        vector<int> v(n+2,0);
        for(int i=0;i<n;i++){
            v[a[i][0]]++;
            v[a[i][1]]++;
        }
        for(int i=1;i<=n+1;i++) if(v[i]==n) return i;
        return 0;  
    }
};