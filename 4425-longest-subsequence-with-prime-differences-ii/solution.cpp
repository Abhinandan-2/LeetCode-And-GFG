class Solution {
    bool findPrime(int x){
        for(int i=2;i<=sqrt(x+1);i++) if(x%i==0) return false;
        return true;
    }
public:
    int longestGoodSubsequence(vector<int>& a) {
        int n = a.size() , res = 1 ,mx , len = 1e6+1, diff;
        vector<int> ans(n,1) , isPrime(len,0) ; 
        unordered_set<int> prime;
        isPrime[0] = 1;
        isPrime[1] = 1;
        for(int i=2;i<=sqrt(len+1);i++) if(isPrime[i]==0){
            for(int j= i*i;j<len;j+=i) isPrime[j] = 1;
        }
        for(int i=n-1;i>=0;i--){
            mx = 0;
            for(int j=i+1;j<n;j++){
                diff = abs(a[j]-a[i]);
                if(diff<len){
                    if(isPrime[diff]==0) mx = max(mx,ans[j]);
                    continue;
                }
                if(prime.find(diff)!=prime.end()) mx = max(mx,ans[j]);
                else if (findPrime(diff)){
                    mx = max(mx,ans[j]);
                    prime.insert(diff);
                }
            }
            ans[i] += mx;
            res = max(res,ans[i]);
        } 
        return res;
    }
};