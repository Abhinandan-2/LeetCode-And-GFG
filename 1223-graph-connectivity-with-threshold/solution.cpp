class Solution {

    int find_set(int a,vector<int> &p){
        if(a==p[a]) return p[a];
        return p[a] = find_set(p[a],p);
    }

    void union_set(int x,int y,vector<int> &p,vector<int> &s){
        if(s[x]<s[y]) swap(x,y);
        p[y] = x;
        s[x] += s[y];
        return ;
    }

public:
    vector<bool> areConnected(int n, int t, vector<vector<int>>& q) {
        int len = q.size() , x, y;
        vector<int> p(n+1) , s(n+1,1);
        vector<bool> ans(len);
        for(int i=0;i<=n;i++) p[i] = i;
        for(int i=t+1;i<=n;i++){
            for(int j=i*2;j<=n;j+=i){
                x = find_set(j-i,p);
                y = find_set(j,p);
                if(x!=y) union_set(x,y,p,s);
            }
        }
        for(int i=0;i<len;i++){
            x = find_set(q[i][0],p);
            y = find_set(q[i][1],p);
            ans[i] = (x==y);
        }
        return ans;
    }
};