class Solution {
public:
    int longestSubsequence(vector<int>& a) {
        int n = a.size() , ans =0 , cur = 0 ;
        stack<int> s;
        for(int i=0;i<31;i++){
            cur = cur==0 ? 1 : cur*2;
            for(int j=0;j<n;j++){
                if((a[j]&cur)!=0){
                    while(!s.empty()&&s.top()>=a[j]) s.pop();
                    s.push(a[j]);
                    ans = max(ans,(int)s.size());
                }
            }
            s = {};
        }
        return ans;
    }
};