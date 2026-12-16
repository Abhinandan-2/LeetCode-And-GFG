class Solution {
public:
    int longestSubarray(vector<int>& a) {
        int n = a.size() ,st = 0 , en = -1 , ans = -1 ,len1 ,len2;
        for(int i=1;i<=n;i++){
            if(i==n||a[i-1]>a[i]){
                if(ans==-1){
                    ans = i-st;
                }
                else{
                    len1 = en-st+1;
                    len2 = i-1-en;
                    if(len1==1) ans = max(ans,len2+1);
                    if(len2==1) ans = max(ans,len1+1);
                    if(len1>1&&len2>1&&(a[en]<=a[en+2]||a[en-1]<=a[en+1])) ans = max(ans,len1+len2);
                    else ans = max({ans,len1+1,len2+1});
                    st = en+1;
                }
                en = i-1;
            }
        }
        // if(ans==-1) ans = n-st;
        // else{
        //     len1 = en-st+1;
        //     len2 = n-1-en;
        //     if(len1==1) ans = max(ans,len2+1);
        //     if(len2==1) ans = max(ans,len1+1);
        //     if(len1>1&&len2>1&&(a[en]<=a[en+2]||a[en-1]<=a[en+1])) ans = max(ans,len1+len2);
        //     else ans = max({ans,len1+1,len2+1});
        // }
        return ans;
    }
};