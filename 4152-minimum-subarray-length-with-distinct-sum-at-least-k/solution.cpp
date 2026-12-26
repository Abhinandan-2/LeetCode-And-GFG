class Solution {
public:
    int minLength(vector<int>& a, int k) {
        int n = a.size()  , ans = n+1 ,j =0 ;
        long long sum =0 ;
        for(int i=0;i<n;i++){
            sum += a[i];
            while(sum>=k){
                ans = min(ans,i-j+1);
                sum -= a[j];
                j++;
            }
        }
        return ans==n+1 ? -1 : ans;
    }
};