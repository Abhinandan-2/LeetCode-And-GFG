class Solution {
public:
    int minLength(vector<int>& a, int k) {
        int n = a.size()  , ans = n+1 ,j =0 ;
        unordered_map<int,int> m;
        long long sum =0 ;
        for(int i=0;i<n;i++){
            if(!m.count(a[i])) sum += a[i];
            m[a[i]]++;
            // cout<<i<<" "<<sum<<" ";
            while(sum>=k){
                ans = min(ans,i-j+1);
                m[a[j]]--;
                if(m[a[j]]==0) sum -= a[j];
                j++;
                // cout<<sum<<" ";
            }
            cout<<endl;
        }
        return ans==n+1 ? -1 : ans;
    }
};