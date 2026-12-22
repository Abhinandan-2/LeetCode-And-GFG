class Solution {
public:
    int minimumMoves(vector<vector<int>>& a) {
        int n = a.size() , sz , ans =0 ;
        unordered_set<string> v;
        queue<vector<int>> q;
        vector<int> p;
        string b;
        q.push({0,0,0,1});
        v.insert("0,0,0,1");
        while(!q.empty()){
            sz = q.size();
            while(sz--){
                p = q.front();
                q.pop();
                if(p[0]==n-1&&p[1]==n-2&&p[2]==n-1&&p[3]==n-1) return ans;
                if(p[0]==p[2]){
                    if(p[3]+1<n&&a[p[0]][p[3]+1]==0){
                        b = to_string(p[0]) + "," + to_string(p[1]+1) + "," +to_string(p[2]) + "," +to_string(p[3]+1);
                        if(v.find(b)==v.end()){
                            v.insert(b);
                            q.push({p[0],p[1]+1,p[2],p[3]+1});
                        }
                    }
                    if(p[0]+1<n&&a[p[0]+1][p[1]]==0&&a[p[0]+1][p[3]]==0){
                        b = to_string(p[0]+1) + "," + to_string(p[1]) + "," +to_string(p[2]+1) + "," +to_string(p[3]);
                        if(v.find(b)==v.end()){
                            v.insert(b);
                            q.push({p[0]+1,p[1],p[2]+1,p[3]});
                        }
                        b = to_string(p[0]) + "," + to_string(p[1]) + "," +to_string(p[0]+1) + "," +to_string(p[1]);
                        if(v.find(b)==v.end()){
                            v.insert(b);
                            q.push({p[0],p[1],p[0]+1,p[1]});
                        }
                    }
                }
                else{
                   if(p[2]+1<n&&a[p[2]+1][p[1]]==0){
                        b = to_string(p[2]) + "," + to_string(p[3]) + "," +to_string(p[2]+1) + "," +to_string(p[3]);
                        if(v.find(b)==v.end()){
                            v.insert(b);
                            q.push({p[2],p[3],p[2]+1,p[3]});
                        }
                    }
                    if(p[1]+1<n&&a[p[0]][p[1]+1]==0&&a[p[2]][p[1]+1]==0){
                        b = to_string(p[0]) + "," + to_string(p[1]+1) + "," +to_string(p[2]) + "," +to_string(p[3]+1);
                        if(v.find(b)==v.end()){
                            v.insert(b);
                            q.push({p[0],p[1]+1,p[2],p[3]+1});
                        }
                        b = to_string(p[0]) + "," + to_string(p[1]) + "," +to_string(p[0]) + "," +to_string(p[1]+1);
                        if(v.find(b)==v.end()){
                            v.insert(b);
                            q.push({p[0],p[1],p[0],p[1]+1});
                        }
                    } 
                }
            }
            ans++;
        }
        return -1;
    }
};