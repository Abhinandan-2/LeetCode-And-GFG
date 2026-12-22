class Solution {
    int find_set(int a,vector<int> &p){
        if(a==p[a]) return p[a];
        return p[a] = find_set(p[a],p);
    }

    void union_set(int x,int y,vector<int> &p,vector<int> &s){
        if(s[x]<s[y]) swap(x,y);
        p[y] = x;
        s[x] += s[y];
        return;
    }

    void makePair(unordered_map<int,vector<int>> &m,vector<int> &p,vector<int> &s){
        int pre, x ,y;
        for(auto &i:m){
            pre = -1;
            for(auto &j:i.second){
                if(pre==-1){
                    pre = j;
                    continue;
                }
                x = find_set(j,p);
                y = find_set(pre,p);
                if(x!=y) union_set(x,y,p,s);
                pre = j;
            }
        }
        return;
    }
public:
    int maxActivated(vector<vector<int>>& a) {
        int n = a.size() , first =0 , second =0 ,x ;
        unordered_map<int,vector<int>> row ,col ;
        vector<int> p(n) , s(n,1) , v(n,0);
        for(int i=0;i<n;i++) p[i] = i;
        for(int i=0;i<n;i++){
            row[a[i][0]].push_back(i);
            row[a[i][1]].push_back(i);
        }
        makePair(row,p,s);
        makePair(col,p,s);
        for(int i=0;i<n;i++){
            x = find_set(i,p);
            if(v[x]==0){
                v[x] = 1;
                if(s[x]>first){
                    second = first;
                    first = s[x];
                }
                else if(s[x]>second){
                    second = s[x];
                }
            }
        }
        return first+second+1;
    }
};