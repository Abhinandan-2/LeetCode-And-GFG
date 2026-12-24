class Solution {
public:
    int minOperations(vector<int>& a, vector<int>& b) {
        int n = a.size() , a1 =0 ,a2 =0 , b1 =0 ,b2 =0;
        for(int i=0;i<n-1;i++){
            if(a[i]>a[n-1]) a1++;
            if(b[i]>a[n-1]) a2++;
            if(b[i]>b[n-1]) b1++;
            if(a[i]>b[n-1]) b2++;
        }
        if(!((a1==0&&a2==0)||(b1==0&&b2==0))) return -1;
        return (a1==0&&a2==0) ?  min(b1,b2+1) : min(a1,a2+1);
    }
};