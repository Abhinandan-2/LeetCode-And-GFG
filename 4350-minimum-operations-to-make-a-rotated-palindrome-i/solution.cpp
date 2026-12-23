class Solution {
public:
    long long maxPoints(vector<int>& a, vector<int>& b, int k) {
        int n = a.size();
        vector<int> diff(n) , in(n);
        long long ans =0 ;
        for(int i=0;i<n;i++){
            diff[i] = a[i]-b[i];
            in[i] = i;
        }
        sort(in.begin(),in.end(),[&diff](int x,int y){
            if(diff[x]==diff[y]) return x>y;
            return diff[x]>diff[y];
        });
        for(int i=0;i<n;i++){
            if(i<k) ans+= a[in[i]];
            else {
                if(diff[in[i]]<0) ans += b[in[i]];
                else ans += a[in[i]];
            }
        }
        return ans;
    }
};