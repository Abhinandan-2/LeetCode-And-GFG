class Solution {
public:
    int longestArithmetic(vector<int>& a) {
        int n = a.size() , st =0 , len , diff = a[1]-a[0] , ans = 2;
        vector<vector<int>> res;
        for(int i=2;i<n;i++){
            if(a[i]-a[i-1]!=diff){
                res.push_back({st,i-1,i-st,diff});
                diff = a[i]-a[i-1];
                st = i-1;
            }
        }
        res.push_back({st,n-1,n-st,diff});
        len = res.size();
        if(len==1) return res[0][2];
        // cout<<len<<" ";
        // for(auto &i:res) cout<<i[0]<<" "<<i[1]<<" "<<i[2]<<" "<<i[3]<<endl;
        for(int i=0;i<len;i++){
            ans = max(ans,res[i][2]+1);
            if(i+1>=len||res[i+1][2]>2||i+2>=len) goto lable1;
            if((a[res[i][1]]+(res[i][3]*2))!=a[res[i+2][0]+1]) goto lable1;
            ans = max(ans,res[i][2]+2);
            
            if(res[i+1][2]>2) goto lable1;
            if(i+3>=len) goto lable1;
            // cout<<6<<" ";
            if(res[i+3][3]!=res[i][3]) goto lable1;
            ans = max(ans,res[i][2]+res[i+3][2]+1);
            lable1:
            if(i-1<0||res[i-1][2]>2||i-2<0) continue;
            if((a[res[i][0]]-(res[i][3]*2))!=a[res[i-2][1]-1]) continue;
            ans = max(ans,res[i][2]+2);
        }
        return ans;
    }
};