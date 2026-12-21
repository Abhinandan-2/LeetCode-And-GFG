class Solution {
public:
    int passwordStrength(string a) {
        int n = a.size() , ans =0 ;
        unordered_set<char> s;
        for(auto &i:a){
            if(s.find(i)!=s.end()) continue;
            if(islower(i)) ans += 1;
            else if(isupper(i)) ans += 2;
            else if(isdigit(i)) ans += 3;
            else ans += 5;
            s.insert(i);
        }
        return ans;
    }
};