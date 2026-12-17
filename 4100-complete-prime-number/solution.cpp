class Solution {

    bool isPrime(int n){
        if(n==0||n==1) return false;
        if(n==2||n==3) return true; 
        for(int i=2;i*i<=n;i++) if(n%i==0) return false;
        return true;
    }

    bool isComPrime(vector<int> &d){
        int num = 0;
        for(int i=d.size()-1;i>=0;i--){
            num *= 10;
            num += d[i];
            if(!isPrime(num)) return false;
        }
        return true;
    }
public:
    bool completePrime(int n) {
        vector<int> d;
        while(n){
            d.push_back(n%10);
            n/=10;
        }
        if(!isComPrime(d)) return false;
        int num = 0 ;
        long long cur = 1 ;
        for(int i=0;i<d.size();i++){
            num += (d[i]*cur);
            if(!isPrime(num)) return false;
            cur *= 10;
        }
        return true;
    }
};