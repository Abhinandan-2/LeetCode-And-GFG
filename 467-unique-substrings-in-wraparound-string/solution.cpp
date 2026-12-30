class Solution {
public:
    int findSubstringInWraproundString(string a) {
        int n = a.size() , ans = 1, st = 0 , diff, cur ;
        vector<int> count(26,0);
        count[a[0]-'a'] = 1;
        for(int i=1;i<n;i++){
            if(((a[i]-a[i-1]+26)%26)!=1) st = i;
            diff = i-st+1;
            cur = count[a[i]-'a'];
            diff = diff-cur<0 ? 0 : diff-cur;
            ans += diff;
            count[a[i]-'a'] += diff;
        }
        return ans;
    }
};