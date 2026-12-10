class Solution {
public:
    vector<int> arrayChange(vector<int>& a, vector<vector<int>>& b) {
        unordered_map<int,int> m;
        int n = a.size(),k;
        for(int i=0;i<n;i++) m[a[i]] = i;
        for(int i=0;i<b.size();i++) {
            k = m[b[i][0]];
            m.erase(b[i][0]);
            m[b[i][1]]=k;
        }
        vector<int> ans(n);
        for(auto i:m) ans[i.second] = i.first;
        return ans;
    }
};