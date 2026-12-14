class Solution {
public:
    long long maxSum(vector<vector<int>>& a, vector<int>& l, int k) {
        int n = a.size() , m = a[0].size();
        long long ans =0;
        priority_queue<pair<int,int>> q;
        for(int i=0;i<n;i++) for(int j=0;j<m;j++){
            q.push({a[i][j],i});
        }
        while(k){
            if(l[q.top().second]>0){
                ans += q.top().first;
                l[q.top().second]--;
                k--;
            }
            q.pop();
        }
        return ans;
    }
};