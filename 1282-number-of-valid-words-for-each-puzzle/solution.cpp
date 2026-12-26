class Solution {
    void findSol(string &a,int num,int in,unordered_map<int,int> &m, int &res,int n){
        if(in==n){
            res += m[num];
            return;
        }
        findSol(a,num,in+1,m,res,n);
        findSol(a,num+pow(2,a[in]-'a'),in+1,m,res,n);
        return ;
    }
public:
    vector<int> findNumOfValidWords(vector<string>& a, vector<string>& b) {
        int n = a.size() , len = b.size() , num = 0;
        unordered_map<int,int> m;
        vector<int> v(26,0) , ans(len,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<a[i].size();j++){
                if(v[a[i][j]-'a']==0){
                    v[a[i][j]-'a'] = 1;
                    num += pow(2,a[i][j]-'a');
                }
            }
            m[num]++;
            num =0 ;
            v.clear();
            v.resize(26,0);
        }
        for(int i=0;i<len;i++){
            num  = pow(2,b[i][0]-'a');
            findSol(b[i],num,1,m,ans[i],b[i].size());
        }
        return ans;
    }
};