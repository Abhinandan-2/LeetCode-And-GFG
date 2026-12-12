class Solution {
public:
    int countRestrictedPaths(int n, vector<vector<int>>& ed) {
        int mod = 1e9+7;
        vector<vector<vector<int>>> adj(n);
        for(auto &i:ed){
            adj[i[0]-1].push_back({i[1]-1,i[2]});
            adj[i[1]-1].push_back({i[0]-1,i[2]});
        }
        vector<int> dis(n,INT_MAX) , count(n,0);
        set<pair<int,int>> s;
        pair<int,int> p;
        s.insert({0,n-1});
        dis[n-1] = 0;
        count[n-1] = 1;
        while(!s.empty()){
            p = *s.begin();
            s.erase(s.begin());
            if(p.second==0) return count[p.second];
            for(auto &i:adj[p.second]){
                if(dis[i[0]]>p.first) count[i[0]] = (count[i[0]]+count[p.second])%mod;
                if(dis[i[0]]>i[1]+p.first){
                    s.erase({dis[i[0]],i[0]});
                    dis[i[0]] = i[1]+p.first;
                    s.insert({dis[i[0]],i[0]});
                }
            }
        }
        return -1;
    }
};