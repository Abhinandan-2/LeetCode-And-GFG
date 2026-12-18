class Solution {
    void findAns(vector<int> &a,int x,int &ans,int k,vector<int> &v,int cur,int cost){
        int n = a.size() , val;
        if(cur==n){
            ans = min(ans,cost);
            return;
        }
        for(int i=0;i<n;i++) if(v[i]==0){
            val = ((a[i]-1)/x)+1;
            v[i] = 1;
            findAns(a,x+k,ans,k,v,cur+1,cost+val);
            v[i] = 0;
        }
        return ;
    }
public:
    int findMinimumTime(vector<int>& a, int k) {
        int n = a.size() , x =1 , ans = INT_MAX;
        vector<int> v(n,0);
        findAns(a,x,ans,k,v,0,0);
        return ans;
    }
};