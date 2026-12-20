class Solution {
public:
    long long splitArray(vector<int>& a) {
        int n = a.size(), in1 = n-1 , in2 = 0;
        long long sum = accumulate(a.begin(),a.end(),0LL), sum2 = a[n-1] , sum1 , ans = LONG_MAX;
        for(int i=1;i<n;i++){
            if(a[i]<=a[i-1]){
                in1 = i-1;
                break;
            }
        }
        for(int i=n-2;i>=0;i--){
            if(a[i]<=a[i+1]){
                in2 = i+1;
                break;
            }
            sum2 += a[i];
        }
        if(in2>in1&&in1+1!=in2) return -1;
        sum1 = sum-sum2;
        if(in1+1==in2) return abs(sum2-sum1);
        if(sum1 == 0 ){
            sum1 = a[0];
            sum2 -= a[0];
        }
        for(int i=max(in2-1,0);i<=min(in1,n-2);i++){
            ans = min(ans,abs(sum1-sum2));
            sum1 += a[i+1];
            sum2 -= a[i+1];
        }
        return ans;
    }
};