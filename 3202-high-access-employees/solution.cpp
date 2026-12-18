class Solution {
    bool isOk(string a,string b){
        int h1 = stoi(a.substr(0,2)) ,h2 = stoi(b.substr(0,2))  ,m1 = stoi(a.substr(2,2)) , m2 = stoi(b.substr(2,2));
        return ((h1==h2)||(h1+1==h2&&m2<m1));
    }
public:
    vector<string> findHighAccessEmployees(vector<vector<string>>& a) {
        int n = a.size() , len;
        unordered_map<string,vector<string>> m;
        vector<string> ans;
        for(auto &i:a) m[i[0]].push_back(i[1]);
        for(auto &i:m){
            sort(i.second.begin(),i.second.end());
            len = i.second.size();
            for(int j=0;j<len-2;j++){
                if(isOk(i.second[j],i.second[j+2])){
                    ans.push_back(i.first);
                    break;
                }
            }
        }
        return ans;
    }
};