class Solution {
public:
    long long maxSum(vector<int>& a, int k, int mul) {
        long long ans = 0;
        sort(a.begin(),a.end(),greater<int>());
        for(int i=0;i<k;i++){
            if(mul>0) ans += (long long)mul*a[i];
            else ans += a[i];
            mul--;
        } 
        return ans;
    }
};