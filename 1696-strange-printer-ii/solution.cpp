class Solution {
public:
    bool isPrintable(vector<vector<int>>& a) {
        int n  = a.size() , len = a[0].size() , p , area;
        unordered_map<int,vector<int>> m , in;
        queue<int> q;
        unordered_set<int> v;
        for(int i=0;i<n;i++) {
            for(int j=0;j<len;j++){
                if(!m.count(a[i][j])) m[a[i][j]] = {i,j,i,j,0};
                m[a[i][j]][0] = min(i,m[a[i][j]][0]);
                m[a[i][j]][1] = min(j,m[a[i][j]][1]);
                m[a[i][j]][2] = max(i,m[a[i][j]][2]);
                m[a[i][j]][3] = max(j,m[a[i][j]][3]);
                m[a[i][j]][4]++;
            }
        }
        for(auto &it:m){
            for(int i=it.second[0];i<=it.second[2];i++){
                for(int j=it.second[1];j<=it.second[3];j++){
                    in[i*len+j].push_back(it.first);
                }
            }
            area = (it.second[2]-it.second[0]+1)*(it.second[3]-it.second[1]+1);
            it.second.push_back(area);
            if(area==it.second[4]){
                q.push(it.first);
                v.insert(it.first);
            }
        }
        while(!q.empty()){
            p = q.front();
            q.pop();
            for(int i=m[p][0];i<=m[p][2];i++){
                for(int j=m[p][1];j<=m[p][3];j++){
                    vector<int> &y = in[i*len+j];
                    for(int k=0;k<y.size();k++){
                        m[y[k]][4]++;
                        if(m[y[k]][4]==m[y[k]][5]&&v.find(y[k])==v.end()){
                            q.push(y[k]);
                            v.insert(y[k]);
                        }
                    }
                    y.clear();
                }
            }
        }
        return (v.size()==m.size());
    }
};