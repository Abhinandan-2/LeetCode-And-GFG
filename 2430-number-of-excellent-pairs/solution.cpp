class Solution {
public:
    long long countExcellentPairs(vector<int>& a, int k) {
        int n = a.size(),count, ans =0, cur , rest;
        vector<int> bit(33,0);
        unordered_set<int> s;
        for(int i=0;i<n;i++) if(s.find(a[i])==s.end()){
            count =0 ;
            s.insert(a[i]);
            while(a[i]){
                if(a[i]%2!=0) count++;
                a[i]/=2;
            }
            bit[count]++;
        }
        for(int i=1;i<33;i++) bit[i] += bit[i-1];
        for(int i=0;i<33;i++){
            rest = (k-i)<0 ? 0 : k-i;
            cur = i==0 ? bit[i] : bit[i]-bit[i-1];
            ans += (cur* (rest==0 ? bit[32] : bit[32]-bit[rest-1]));
        }
        return ans;
    }
};