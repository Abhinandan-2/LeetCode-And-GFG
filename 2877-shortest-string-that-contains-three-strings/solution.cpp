class Solution {
    int findCom(string a,int sz){
        int n = a.size() , len = 0, i=1;
        vector<int> lsp(n,0);
        while(i<n){
            if(a[i]==a[len]){
                len++;
                lsp[i] = len;
                i++;
            }
            else{
                if(len!=0) len = lsp[len-1];
                else{
                    lsp[i] = len;
                    i++;
                }
            }
            if(lsp[i-1]==sz) return sz;
        }
        return lsp[n-1];
    }

    string createString(string &b,string &c){
        int bc = findCom(c+"$"+b,c.size());
        string sbc = b;
        for(int i=bc;i<c.size();i++) sbc.push_back(c[i]);
        return sbc;
    }

    void updateMin(string &res,string &ans,int &mx){
        if(res.size()>mx) return;
        if(res.size()==mx){
            if(ans.size()==0) ans = res;
            else ans = min(ans,res);
            return;
        }
        mx = res.size();
        ans = res;
        return;
    }

    void findAns(int &mx,string &ans,string &a,string &b,string &c){
        string sbc = createString(b,c), res = createString(a,sbc) , res1 = createString(sbc,a);
        updateMin(res,ans,mx);
        updateMin(res1,ans,mx);
        return;
    }

public:
    string minimumString(string a, string b, string c) {
        int mx = -1;
        string ans;
        findAns(mx,ans,a,b,c);
        findAns(mx,ans,a,c,b);
        findAns(mx,ans,b,a,c);
        findAns(mx,ans,b,c,a);
        findAns(mx,ans,c,a,b);
        findAns(mx,ans,c,b,a);
        return ans;
    }
};