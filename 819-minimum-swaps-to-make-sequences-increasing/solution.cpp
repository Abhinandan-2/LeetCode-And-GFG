class Solution {
public:
    int minSwap(vector<int>& a, vector<int>& b) {
        int n = a.size() , noSwap =0 , swp = 1 , mn; // At pos 0, if we do not want to swap , than noSwap = 0, if we want to swap, than swp = 1;
        // At every point ans is min(swp, noSwap)
        for(int i=1;i<n;i++){
            if(max(a[i-1],b[i-1])<min(a[i],b[i])){ // Cur idx state is independent of previous idx state
            // If we do not want to swap , noSwap is min of previous ans i.e. min( swp, noSwap) , if we want to swap , swp is min of previous ans+1 i.e. min( swp, noSwap) + 1;
                mn = min(swp,noSwap);
                noSwap = mn;
                swp = mn+1;
            }
            else{
                // Cur idx is dependent of previous idx state
                // If cur idx state dependent on previous idx same state than if previous state swaped, cur state also have to swap , i.e. swp++
                if((a[i-1]<b[i-1]&&a[i]<b[i])||(a[i-1]>b[i-1]&&a[i]>b[i])) swp++;
                else{ // If cur idx state dependent on swaped previous idx state than if previous state swaped, cur state dont have to swap , if previous state not swaped, cur have to swap , i.e. cur noSwap = pre swp and cur swp = pre noSwap+1
                    swap(noSwap,swp);
                    swp++;
                }
            }
        }
        return min(swp,noSwap); // At every idx ans in min(swp, noSwap)
    }
};