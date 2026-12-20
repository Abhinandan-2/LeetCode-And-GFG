class Solution {
public:
    long long maximumValue(int n, int s, int m) {
        return n==1 ? s : ((((long long)n-1)/2)*(m-1)) + s + (n%2==0 ? m : 1);
    }
};