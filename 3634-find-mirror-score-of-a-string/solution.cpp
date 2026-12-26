class Solution {
public:
    long long calculateScore(string a) {
        int n = a.size() , rev;
        long long ans = 0;
        vector<vector<int>> res(26);
        for(int i=0;i<n;i++){
            rev = 'z'-a[i];
            if(res[rev].size()>0){
                ans += (i-res[rev].back());
                res[rev].pop_back();
            }
            else res[a[i]-'a'].push_back(i);
        }
        return ans;
    }
};