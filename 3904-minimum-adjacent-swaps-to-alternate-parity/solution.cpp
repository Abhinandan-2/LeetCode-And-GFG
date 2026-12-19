class Solution {
    int findAns(vector<int> &a,vector<int> &b){
        int ans = 0 , cur = 1;
        for(int i=0;i<b.size();i++){
            ans += abs(cur-b[i]);
            cur += 2;
        }
        return ans;
    }
public:
    int minSwaps(vector<int>& a) {
        int n = a.size() , eSz , oSz ;
        vector<int> even , odd;
        for(int i=0;i<n;i++){
            if(a[i]%2==0) even.push_back(i);
            else odd.push_back(i);
        }
        eSz = even.size();
        oSz = odd.size();
        if(abs(eSz-oSz)>1) return -1;
        if(eSz>oSz) return findAns(even,odd);
        if(eSz<oSz) return findAns(odd,even);
        return min(findAns(even,odd), findAns(odd,even));
    }
};