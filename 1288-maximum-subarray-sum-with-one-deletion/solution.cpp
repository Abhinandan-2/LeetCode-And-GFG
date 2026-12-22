class Solution {
public:
    int maximumSum(vector<int>& a) {
        int n = a.size() , sum =0 , ans = 0, count = 1 , st = 1;
        for(int i=0;i<n;i++) if(a[i]>=0) {
            st = 0;
            break;
        }
        if(st==1) return *max_element(a.begin(),a.end());
        for(int i=0;i<n;i++){
            if(a[i]<0){
                if(count==1) count = 0;
                else{
                    while(a[st]>=0){
                        sum-= a[st];
                        st++;
                    }
                    st++;
                }
            }
            else sum += a[i];
            ans = max(ans,sum);
        }
        return ans;
    }
};