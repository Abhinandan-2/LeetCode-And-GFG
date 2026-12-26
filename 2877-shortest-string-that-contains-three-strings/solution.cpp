class Solution {
    int findCom(string a){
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
        }
        return lsp[n-1];
    }

    void findAns(int &mx,string &ans,string &a,string &b,string &c){
        int bc = findCom(c+"$"+b);
        string sbc = b;
        for(int i=bc;i<c.size();i++) sbc.push_back(c[i]);
        int abc = findCom(sbc+"$"+a);
        string res = a;
        for(int i=abc;i<sbc.size();i++) res.push_back(sbc[i]);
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