class Solution {
    inline static vector<int> isPrime;
public:
    long long splitArray(vector<int>& a) {
        int n = a.size() , len = 1e5+7;
        if(isPrime.empty()){
            isPrime.resize(len,0);
            isPrime[0] = 1;
            isPrime[1] = 1;
            for(int i=2;i*i<len;i++) if(isPrime[i]==0){
                for(int j=i*i;j<len;j+=i) isPrime[j] = 1;
            }
        }
        long long sum1 =0 ,sum2 =0 ;
        for(int i=0;i<n;i++){
            (isPrime[i]==1) ? sum1 += a[i] : sum2 += a[i];
        }
        return abs(sum1-sum2);
    }
};