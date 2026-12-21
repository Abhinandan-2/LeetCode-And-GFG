class Solution {
public:
    int minFlips(string a) {
        int n = a.size(), one =0 ;
        if(n<3) return 0;
        for(auto &i:a) if(i=='1') one++;
        if(one==0 || one==1 ) return 0;
        return min({one-1,n-one,one - (a[0]=='1') - (a[n-1]=='1')});
    }
};