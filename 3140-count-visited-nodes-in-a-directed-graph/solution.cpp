class Solution {
    int find(int x,vector<int> &ans,vector<int> &cir,vector<int> &v,vector<int> &ed){
        if(ans[x]!=-1) return ans[x];
        if(v[x]!=1) return ans[x] = cir[v[x]];
        return ans[x] = find(ed[x],ans,cir,v,ed)+1;
    }
public:
    vector<int> countVisitedNodes(vector<int>& ed) {
        int n = ed.size() , curCir = 2 , sz =0 , cur;
        vector<int> v(n,0) , cir(n+5,0) , ans(n,-1);
        unordered_set<int> s;
        for(int i=0;i<n;i++) if(v[i]==0){
            cur = i ;
            while(v[cur]==0){
                v[cur] = -1;
                s.insert(cur);
                cur = ed[cur];
            }
            while(v[cur]==-1){
                v[cur] = curCir;
                sz++;
                s.erase(cur);
                cur = ed[cur];
            }
            if(sz>0){
                cir[curCir] = sz;
                sz = 0;
                curCir++;
            }
            while(!s.empty()){
                v[*s.begin()] = 1;
                s.erase(s.begin());
            }
        }
        for(int i=0;i<n;i++) if(ans[i]==-1) {
            if(v[i]!=1) ans[i] = cir[v[i]];
            else ans[i] = find(ed[i],ans,cir,v,ed)+1;
        }
        return ans;
    }
};