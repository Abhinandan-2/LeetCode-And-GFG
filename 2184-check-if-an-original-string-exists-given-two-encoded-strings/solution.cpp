class Solution {
    void findPossibility(string &a,unordered_map<int,vector<string>> &p1,string &cur,int in,int n,int len){
        // cout<<in<<" "<<len<<" "<<cur<<endl;
        if(in==n){
            p1[len].push_back(cur);
            return;
        }
        if(a[in]>='a'&&a[in]<='z'){
            int st = in;
            while(in<n&&(a[in]>='a'&&a[in]<='z')) in++;
            // cout<<in<<endl;
            cur += a.substr(st,in-st);
            findPossibility(a,p1,cur,in,n,len+in-st);
            while(in-st>0){
                // cout<<in-st<<" ";
                cur.pop_back();
                in--;
            }
            // cout<<endl;
            return;
        }
        int first = a[in]-'0' , sec = -1 , th = -1;
        if(in+1<n&&a[in+1]>='0'&&a[in+1]<='9') sec = a[in+1]-'0';
        if(in+2<n&&a[in+2]>='0'&&a[in+2]<='9') th = a[in+2]-'0';
        // cout<<first<<" "<<sec<<" "<<th<<endl;
        if(sec==-1){
            cur += to_string(first);
            findPossibility(a,p1,cur,in+1,n,len+first);
            cur.pop_back();
            return;
        }
        else if(th==-1){
            string cur1 = to_string(first+sec);
            cur += cur1;
            findPossibility(a,p1,cur,in+2,n,len+first+sec);
            int len1 = cur1.size();
            while(len1--) cur.pop_back();
            cur1 = to_string(first*10+sec);
            cur += cur1;
            findPossibility(a,p1,cur,in+2,n,len+first*10+sec);
            len1 = cur1.size();
            while(len1--) cur.pop_back();
            return;
        }
        string cur1 = to_string(first+sec+th);
        cur += cur1;
        findPossibility(a,p1,cur,in+3,n,len+first+sec+th);
        int len1 = cur1.size();
        while(len1--) cur.pop_back();
        cur1 = to_string(first*10+sec+th);
        cur += cur1;
        findPossibility(a,p1,cur,in+3,n,len+first*10+sec+th);
        len1 = cur1.size();
        while(len1--) cur.pop_back();
        cur1 = to_string(first+sec*10+th);
        cur += cur1;
        findPossibility(a,p1,cur,in+3,n,len+first+sec*10+th);
        len1 = cur1.size();
        while(len1--) cur.pop_back();
        cur1 = to_string(first*100+sec*10+th);
        cur += cur1;
        findPossibility(a,p1,cur,in+3,n,len+first*100+sec*10+th);
        len1 = cur1.size();
        while(len1--) cur.pop_back();
        return;
    }

    bool isOk(string &a,string &b,int x,int y,int c1 ,int c2,int n,int m){
        
        if(c1==0&&c2==0){
            if(x==n) return y==m;
            if(y==m) return x==n;
            if(a[x]>='a'&&a[x]<='z'){
                if(b[y]>='a'&&b[y]<='z'){
                    if(a[x]!=b[y]) return false;
                    return isOk(a,b,x+1,y+1,c1,c2,n,m);
                }
                int st = y;
                while(y<m&&b[y]>='0'&&b[y]<='9') y++;
                int num = stoi(b.substr(st,y-st));
                c2 += num;
                c2--;
                return isOk(a,b,x+1,y,c1,c2,n,m);
            }
            else {
                int st = x;
                while(x<n&&a[x]>='0'&&a[x]<='9') x++;
                int num = stoi(a.substr(st,x-st));
                c1 += num;
                if(b[y]>='a'&&b[y]<='z'){
                    c1--;
                    return isOk(a,b,x,y+1,c1,c2,n,m);
                }
                int st1 = y;
                while(y<m&&b[y]>='0'&&b[y]<='9') y++;
                int num1 = stoi(b.substr(st1,y-st1));
                c2 += num1;
                c1 -= min(num,num1);
                c2 -= min(num,num1);
                return isOk(a,b,x,y,c1,c2,n,m);
            }
        }
        else if(c2==0){
            if(y==m) return false;
            if(b[y]>='a'&&b[y]<='z'){
                return isOk(a,b,x,y+1,c1-1,c2,n,m);
            }
            int st = y;
            while(y<m&&b[y]>='0'&&b[y]<='9') y++;
            int num = stoi(b.substr(st,y-st));
            c2 += num;
            int mn = min(c1,c2);
            c1 -= mn;
            c2 -= mn;
            return isOk(a,b,x,y,c1,c2,n,m);
        }
        if(x==n) return false;
        if(a[x]>='a'&&a[x]<='z'){
            return isOk(a,b,x+1,y,c1,c2-1,n,m);
        }
        int st = x;
        while(x<n&&a[x]>='0'&&a[x]<='9') x++;
        int num = stoi(a.substr(st,x-st));
        c1 += num;
        int mn = min(c1,c2);
        c1 -= mn;
        c2 -= mn;
        return isOk(a,b,x,y,c1,c2,n,m);
    }

public:
    bool possiblyEquals(string a, string b) {
        unordered_map<int,vector<string>> p1 , p2 ;
        string cur;
        findPossibility(a,p1,cur,0,a.size(),0);
        findPossibility(b,p2,cur,0,b.size(),0);
        // for(auto &i:p1) for(auto &j:i.second) cout<<j<<" ";
        // cout<<endl;
        // for(auto &i:p2) for(auto &j:i.second) cout<<j<<" ";
        for(auto &i:p1){
            if(p2.count(i.first)){
                for(auto &j:i.second){
                    for(auto &k:p2[i.first]){
                        // cout<<j<<" "<<k<<endl;
                        if(isOk(j,k,0,0,0,0,j.size(),k.size())) return true;
                    }
                }
            }
        }
        return false;
    }
};