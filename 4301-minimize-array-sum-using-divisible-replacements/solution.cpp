class Solution {
public:
    long long minArraySum(vector<int>& a) {
        int n = a.size(), j ,sq;
        sort(a.begin(),a.end());
        for(int i=0;i<n;i++){
            j = 0;
            sq = sqrt(a[i]);
            while(j<n&&a[j]<=sq){
                if(a[i]%a[j]==0){
                    a[i] = a[j];
                    break;
                }
                j++;
            }
        }
        return accumulate(a.begin(),a.end(),0LL);
    }
};