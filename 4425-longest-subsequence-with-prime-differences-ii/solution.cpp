class Solution {
    inline static vector<int> isPrime;
    void buildPrime(){
        int len = 1e7+7;
        isPrime.resize(len,0);
        isPrime[0] = 1;
        isPrime[1] = 1;
        for(int i=2;i<=sqrt(len+1);i++) if(isPrime[i]==0){
            for(int j= i*i;j<len;j+=i) isPrime[j] = 1;
        }
        return ;
    }
public:
    int longestGoodSubsequence(vector<int>& a) {
        int n = a.size() , res = 1 ,mx;
        vector<int> ans(n,1);
        if(isPrime.empty()) buildPrime();
        for(int i=n-1;i>=0;i--){
            mx = 0;
            for(int j=i+1;j<n;j++){
                if(isPrime[abs(a[j]-a[i])]==0) mx = max(mx,ans[j]);
            }
            ans[i] += mx;
            res = max(res,ans[i]);
        } 
        return res;
    }
};