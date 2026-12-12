class Solution {
public:
    long long maxProduct(vector<int>& a) {
        int n = a.size(), mnIn = min_element(a.begin(),a.end())-a.begin(), mxIn = max_element(a.begin(),a.end())-a.begin(), mn2 = INT_MAX,mx2 = INT_MIN;
        for(int i=0;i<n;i++){
            if(i!=mnIn) mn2 = min(mn2,a[i]);
            if(i!=mxIn) mx2 = max(mx2,a[i]);
        }
        long long ans = max({abs((long long)a[mnIn]*(long long)mn2) , abs((long long)a[mxIn]*(long long)a[mnIn]), abs((long long)a[mxIn]*(long long)mx2)});
        return ans*1e5;
    }
};