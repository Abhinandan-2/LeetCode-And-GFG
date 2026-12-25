class Solution {
public:
    int flipLights(int n, int p) {
        if(p==0) return 1;
        if(p==1) return (n<=3) ? n+1 : 4;
        if(p==2) return (n<=2) ? n*2 : 7;
        return 8;
    }
};