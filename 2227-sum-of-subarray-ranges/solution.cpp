class Solution {
public:
    long long subArrayRanges(vector<int>& a) {
        int n = a.size();
        long long  ans =0 , mn = INT_MAX , mx  = INT_MIN;
        for(int i=0;i<n;i++) {
            mn = INT_MAX;
            mx = INT_MIN;
            for(int j=i;j<n;j++) {
                mn = min(mn,(long long)a[j]);
                mx = max(mx,(long long)a[j]);
                ans += (mx-mn);
            }
        }
        return ans;
    }
};