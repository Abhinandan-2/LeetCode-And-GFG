class Solution {
public:
    bool canMakeSubsequence(string a, string b) {
        int n= a.size() , len = b.size() , k  =len-1;
        vector<int> mn(n,-1);
        for(int i=n-1;i>=0;i--){
            while(k-->=0){
                if(a[i]==b[k+1]){
                    mn[i] = k+1;
                    break;
                }
            }
            if(k==-1) break;
        }
        k =0 ;
        for(int i=0;i<n;i++){
            if(i+1==n) return (k+1<=len) ? true : false;
            if(mn[i+1]>=k+1) return true;
            while(k<len&&a[i]!=b[k]) k++;
            if(k>=len) break;
            k++;
        }
        return false;
    }
};