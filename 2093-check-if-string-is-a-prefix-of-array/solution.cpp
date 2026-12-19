class Solution {
public:
    bool isPrefixString(string a, vector<string>& b) {
        int n = a.size() , len = b.size(), j =0;
        for(auto &i:b){
            for(auto &k:i){
                if(j==n) return true;
                if(k!=a[j]) return false;
                j++;
            }
        }
        return j==n;
    }
};