class Solution {
public:
    long long minCost(string a, vector<int>& c) {
        int n = a.size();
        vector<int> v(26,0);
        for(int i=0;i<n;i++) v[a[i]-'a']+=c[i];
        long long sum = accumulate(c.begin(),c.end(),0LL);
        int mx = *max_element(v.begin(),v.end());
        return sum-mx;
    }
};