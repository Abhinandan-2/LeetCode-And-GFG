class Solution {
public:
    long long countPairs(vector<int>& a, int d) {
        int n = a.size(), sum ,j;
        unordered_map<int,vector<int>> m;
        long long ans=0;
        for(int i=0;i<n;i++){
            sum =0 ;
            while(a[i]){
                sum += a[i]%10;
                a[i]/=10;
            }
            m[sum].push_back(i);
        }
        for(auto &i:m){
            vector<int> &v = i.second;
            j =0 ;
            for(int k=0;k<v.size();k++){
                while(v[j]<=(v[k]-d)) j++;
                ans += j;
            }
        }
        return ans;
    }
};