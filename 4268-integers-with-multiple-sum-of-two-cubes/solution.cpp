class Solution {
public:
    vector<int> findGoodIntegers(int n) {
        int limit = cbrt(n)+1 ,x ,y ,j;
        unordered_map<int,int> m;
        vector<int> ans;
        for(int i=1;i<=limit;i++){
            j = i;
            x = pow(i,3);
            y = pow(j,3);
            while((long long)x+y<=(long long)n){
                if(!m.count(x+y)) m[x+y]++;
                else if(m[x+y]==1){
                    ans.push_back(x+y);
                    m[x+y]++;
                }
                j++;
                y = pow(j,3);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};