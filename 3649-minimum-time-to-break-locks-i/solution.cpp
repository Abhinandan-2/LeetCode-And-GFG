class Solution {
public:
    int findMinimumTime(vector<int>& a, int k) {
        int n = a.size() , x = 1 , ans=0 ,p ,req,have;
        multiset<int> s;
        for(auto &i:a) s.insert(i);
        while(!s.empty()){
            p = *s.begin();
            req = ((p-1)/x)+1;
            ans += req;
            have = req*x;
            auto it = s.upper_bound(have);
            it--;
            s.erase(it);
            x += k;
        }
        return ans;
    }
};