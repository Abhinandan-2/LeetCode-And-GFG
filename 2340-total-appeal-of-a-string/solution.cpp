class Solution {
public:
    long long appealSum(string a) {
        int n = a.size();
        unordered_map<char,int> m;
        long long ans = 0 , diff =0 ;
        for(int i=0;i<n;i++){
            if(m.count(a[i])) diff += (m[a[i]]+1);
            ans += ((((long long)(i+1)*(i+2))/2)-diff);
            m[a[i]] = i;
        }
        return ans;
    }
};