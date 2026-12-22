class Solution {
public:
    int minSwap(vector<int>& a, vector<int>& b) {
        int n= a.size() , noSwap =0 , swp = 1 , mn;
        for(int i=1;i<n;i++){
            if(max(a[i-1],b[i-1])<min(a[i],b[i])){
                mn = min(swp,noSwap);
                noSwap = mn;
                swp = mn+1;
            }
            else{
                if((a[i-1]<b[i-1]&&a[i]<b[i])||(a[i-1]>b[i-1]&&a[i]>b[i])){
                    swp++;
                }
                else{
                    swap(noSwap,swp);
                    swp++;
                }
            }
        }
        return min(swp,noSwap);
    }
};