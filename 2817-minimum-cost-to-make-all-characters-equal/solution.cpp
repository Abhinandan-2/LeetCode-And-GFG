class Solution {
    pair<long long,long long> sameCost(string &a){
        int n = a.size() ;
        long long ans =0;
        for(int i=0;i<n-1;i++){
            if(a[i]!=a[i+1]){
                ans += (i+1);
            }
        }
        return a[n-1]=='0' ?  make_pair(ans,ans+n) : make_pair(ans+n,ans);
    }
public:
    long long minimumCost(string a) {
        int n = a.size();
        if(n==1) return 0;
        string a1 = a.substr(0,n/2) , a2 = a.substr(n-(n/2),n/2);
        reverse(a2.begin(),a2.end());
        pair<long long,long long> first = sameCost(a1) , second = sameCost(a2);
        if(n%2==0){
            return min(first.first+second.first,first.second+second.second);
        }
        if(a[n/2]=='1'){
            return min({first.second+second.second , first.first+second.second+n/2+1 , first.second+n/2+1+second.first});
        }
        return  min({first.first+second.first , first.second+second.first+n/2+1 , first.first+n/2+1+second.second});
    }
};