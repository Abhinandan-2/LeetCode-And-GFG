class Solution {
    bool isLetter(string &a,int in){
        return (a[in+1]>='a'&&a[in+1]<='z');
    }
public:
    vector<string> reorderLogFiles(vector<string>& a) {
        stable_sort(a.begin(),a.end(),[&](string x,string y){
            int in1 = -1 , in2= -1;
            for(int i=0;i<x.size();i++) if(x[i]==' '){
                in1 = i;
                break;
            }
            for(int i=0;i<y.size();i++) if(y[i]==' '){
                in2 = i;
                break;
            }
            bool f = isLetter(x,in1) , s = isLetter(y,in2);
            if(f==true&&s==false) return true;
            if(f==false&&s==true) return false;
            if(f==false&&s==false) return false;
            return x.substr(in1+1,x.size()-in1-1)<y.substr(in2+1,y.size()-in2-1);
        });
        return a;
    }
};