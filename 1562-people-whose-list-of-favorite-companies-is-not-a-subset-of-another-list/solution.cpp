class Solution {
    bool isOk(vector<int> &a,vector<int> &b){
        int n= a.size() , m = b.size() , j =0;
        for(int i=0;i<m;i++){
            if(j<n&&b[i]==a[j]) j++;
        }
        return j==n;
    }
public:
    vector<int> peopleIndexes(vector<vector<string>>& a) {
        int n = a.size(), k = 1 , f;
        unordered_map<string,int> com;
        vector<vector<int>> res;
        vector<int> v , ans;
        for(auto &i:a){
            for(auto &j:i){
                if(!com.count(j)) com[j] = k++;
                v.push_back(com[j]);
            }
            sort(v.begin(),v.end());
            res.push_back(v);
            v.clear();
        }
        for(int i=0;i<n;i++){
            f= 0;
            for(int j=0;j<n;j++){
                if(i!=j&&isOk(res[i],res[j])){
                    f=1;
                    break;
                }
            }
            if(f==0) ans.push_back(i);
        }
        return ans;
    }
};