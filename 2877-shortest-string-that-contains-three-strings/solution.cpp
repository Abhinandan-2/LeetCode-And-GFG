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

    void findAns(int first,int second,int &mx,string &ans,string &a,string &b,string &c){
        if(first+second<mx) return;
        string res = a;
        for(int i=first;i<b.size();i++) res.push_back(b[i]);
        for(int i=second;i<c.size();i++) res.push_back(c[i]);
        if(first+second==mx){
            if(ans.size()==0) ans = res;
            else ans = min(ans,res);
            return ;
        }
        mx = first+second;
        ans = res;
        return;
    }

public:
    string minimumString(string a, string b, string c) {
        int ab , ac , ba , bc , ca ,cb , mx = -1;
        string ans;
        ab = findCom(b+"$"+a);
        ac = findCom(c+"$"+a);
        ba = findCom(a+"$"+b);
        bc = findCom(c+"$"+b);
        ca = findCom(a+"$"+c);
        cb = findCom(b+"$"+c);
        findAns(ab,bc,mx,ans,a,b,c);
        findAns(ac,cb,mx,ans,a,c,b);
        findAns(ba,ac,mx,ans,b,a,c);
        findAns(bc,ca,mx,ans,b,c,a);
        findAns(ca,ab,mx,ans,c,a,b);
        findAns(cb,ba,mx,ans,c,b,a);
        return ans;
    }
};