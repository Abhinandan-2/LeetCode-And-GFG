class Solution {
public:
    int sortArray(vector<int>& a, vector<int>& b, vector<int>& v) {
        int n = a.size() , len = b.size(),  ans =0 , val ;
        unordered_map<int,int> m;
        map<vector<int>,int> dis;
        set<pair<int,vector<int>>> s;
        pair<int,vector<int>> p;
        vector<int> inc(n);
        for(int i=0;i<n;i++) inc[i] = i;
        for(int i=0;i<len;i++) m[b[i]] = v[i];
        m[1]= 0;
        dis[a] = 0;
        s.insert({0,a});
        while(!s.empty()){
            p = *s.begin();
            s.erase(s.begin());
            vector<int> &at = p.second;
            for(auto &k:at) cout<<k<<" ";
            cout<<endl;
            if(p.second==inc) return p.first;
            for(int i=1;i<n;i++) {
                val = at[i];
                at.erase(at.begin()+i);
                at.insert(at.begin(),val);
                if(m.count(i+1) && (!dis.count(at)||dis[at]>p.first+m[i+1])){
                    s.erase({dis[at],at});
                    dis[at] = p.first+m[i+1];
                    s.insert({dis[at],at});
                }
            }
        }
        return -1;
    }
};