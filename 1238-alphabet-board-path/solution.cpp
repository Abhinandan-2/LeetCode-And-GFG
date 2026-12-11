class Solution {
public:
    string alphabetBoardPath(string a) {
        int n = a.size() , x =0 ,y =0 ,x1,y1,l,r,u,d;
        string ans;
        for(int i=0;i<n;i++){
            x1 = ((int)a[i]-'a')/5;
            y1 = ((int)a[i]-'a')%5;
            d = x1>x ? x1-x : 0;
            u = x1<x ? x-x1 : 0;
            r = y1>y ? y1-y : 0;
            l = y1<y ? y-y1 : 0;
            while(--l>=0) ans.push_back('L');
            while(--u>=0) ans.push_back('U');
            while(--d>=0) ans.push_back('D');
            while(--r>=0) ans.push_back('R');
            ans.push_back('!');
            x = x1;
            y = y1;
        }
        return ans;
    }
};