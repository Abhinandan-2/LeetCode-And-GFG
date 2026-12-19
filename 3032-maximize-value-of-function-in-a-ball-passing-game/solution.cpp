class Solution {
public:
    long long getMaxFunctionValue(vector<int>& a, long long k) {
        int n = a.size() , cir = 2 ,sz =0 , cur ;
        long long sum = 0,res ,div,temp;
        vector<int> v(n,0);
        vector<long long> ans(n,-1);
        unordered_set<int> st , note;
        unordered_map<int,pair<long long,int>> m;
        for(int i=0;i<n;i++) if(v[i]==0){
            // cout<<i<<" ";
            cur = i;
            while(v[cur]==0){
                st.erase(cur);
                v[cur] = -1;
                note.insert(cur);
                cur = a[cur];
            }
            st.insert(i);
            while(v[cur]==-1){
                sum += cur;
                v[cur] = cir;
                note.erase(cur);
                cur = a[cur];
                sz++;
            }
            if(sz>0){
                m[cir] = {sum,sz};
                cir++;
                sum =0 ;
                sz =0 ;
            }
            for(auto &j:note) v[j] = 1;
            note.clear();
        }
        // cout<<"ST - ";
        // for(auto &i:st) cout<<i<<" ";
        // cout<<endl;
        // for(auto &i:v) cout<<i<<" ";
        // cout<<endl<<" Cir - ";
        // for(auto &i:m) cout<<i.first<<" "<<i.second.first<<" "<<i.second.second<<endl;
        for(auto i:st) if(ans[i]==-1) {
            temp = k+1;
            cur = i;
            while(temp){
                if(v[cur]>1&&m[v[cur]].second<=temp){
                    div = temp/m[v[cur]].second;
                    res += m[v[cur]].first*div;
                    temp -= div*m[v[cur]].second;
                    if(temp==0) break;
                }
                res += cur;
                cur = a[cur];
                temp--;
            }
            ans[i] = res;
            res -= i;
            i = a[i];
            while(ans[i]==-1){
                res += cur;
                cur = a[cur];
                ans[i] = res;
                i = a[i];
            }
        }
        return *max_element(ans.begin(),ans.end());
    }
};