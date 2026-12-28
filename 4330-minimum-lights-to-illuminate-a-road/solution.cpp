class Solution {
public:
    int minLights(vector<int>& a) {
        int n = a.size(), count=0, ans=0;
        vector<int> v(n+1,0);
        for(int i=0;i<n;i++){
            if(a[i]!=0){
                v[max(0,i-a[i])] += 1;
                v[min(n,i+a[i]+1)] -= 1;
            }
        }
        for(int i=1;i<=n;i++) v[i] += v[i-1];
        for(int i=0;i<n;i++){
            if(v[i]!=0){
                if(count!=0) ans += (count-1)/3+1;
                count =0;
            }
            else count++;
        }
        if(count!=0) ans += (count-1)/3+1;
        return ans;
    }
};