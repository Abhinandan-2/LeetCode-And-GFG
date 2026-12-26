class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& a) {
        int n = a.size() , mx = *max_element(a.begin(),a.end());
        vector<int> v(mx+1,0) , ans;
        for(auto &i:a) v[i] = (v[i]+1)%2;
        for(int i=0;i<=mx;i++) if(v[i]==1) ans.push_back(i);
        return ans;
    }
};