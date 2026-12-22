class Solution {
public:
    int maximumSum(vector<int>& a) {
        int n = a.size() , sum = (a[0]<0 ? 0 : a[0]) , ans = 0, sumDel = 1;
        for(int i=0;i<n;i++) if(a[i]>=0) {
            sumDel = 0;
            break;
        }
        if(sumDel==1) return *max_element(a.begin(),a.end());
        ans = max({ans,sum,sumDel});
        for(int i=1;i<n;i++){
            sumDel = max(sum,sumDel+a[i]);
            sum += a[i];
            if(sum<0) sum =0 ;
            ans = max({ans,sum,sumDel});
        }
        return ans;
    }
};