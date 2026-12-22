class Solution {
public:
    int minDeletion(string a, int k) {
        int ans=0;
        vector<int> count(26);
        for(auto &i:a) count[i-'a']++;
        priority_queue<int,vector<int>,greater<int>> q;
        for(auto &i:count) if(i!=0) q.push(i);
        while(q.size()>k){
            ans += q.top();
            q.pop();
        }
        return ans;
    }
};