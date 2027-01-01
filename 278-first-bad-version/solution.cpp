// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l =1 , h = n ,m ,ans;
        while(l<=h){
            m = l+(h-l)/2;
            if(isBadVersion(m)){
                ans = m ;
                h = m-1;
            }
            else l = m+1;
        }
        return ans;
    }
};