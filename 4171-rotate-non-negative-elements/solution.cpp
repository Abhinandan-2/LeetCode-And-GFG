class Solution {
public:
    vector<int> rotateElements(vector<int>& a, int k) {
        int n = a.size() , len , count =0;
        vector<int> ans(n) , in;
        for(int i=0;i<n;i++) if(a[i]>=0) in.push_back(i);
        len = in.size();
        k %= len;
        for(int i=0;i<n;i++){
            if(a[i]<0) ans[i] = a[i];
            else{
                ans[in[(count-k+len)%len]] = a[i];
                count++;
            }
        }
        return ans;
    }
};