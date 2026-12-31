class Solution {
public:
    long long minArraySum(vector<int>& a, int k) {
        int n = a.size() , val;
        long long sum =0 ;
        unordered_map<int,int> m;
        stack<pair<int,int>> s;
        m[0]= 1;
        for(int i=0;i<n;i++){
            sum = (sum+a[i])%k;
            if(m[sum]>0){
                while(!s.empty()&&m[sum]>0){
                    val = s.top().second;
                    s.pop();
                    m[val]--;
                    if(val==sum) break;
                }
            }
            else{
                m[sum]++;
                s.push({a[i],sum});
            }
        }
        sum = 0;
        while(!s.empty()){
            sum += s.top().first;
            s.pop();
        }
        return sum;
    }
};