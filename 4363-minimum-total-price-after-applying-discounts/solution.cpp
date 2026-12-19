class Solution {
public:
    double minPrice(vector<int>& a, vector<int>& b) {
        sort(a.begin(),a.end(),greater<int> ());
        sort(b.begin(),b.end(),greater<int> ());
        int n = a.size() , len = b.size();
        double ans =0 ;
        for(int i=0;i<n;i++){
            if(i<len) ans += ((double)a[i]*(100-b[i]))/100;
            else ans += a[i];
        }
        return ans;
    }
};