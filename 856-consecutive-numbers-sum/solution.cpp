class Solution {
    bool findIn(vector<int> &a,int x,int y){
        int n = a.size(), val1 = 10 , val2 = 10, val3 = 10, in1= -1 , in2 = -1 , in3 = -1;
        for(int i=0;i<n;i++){
            if(a[i]%3==x){
                if(val1>a[i]){
                    val1 = a[i];
                    in1 = i;
                }
            }
            else if(a[i]%3==y){
                if(val2>a[i]){
                    swap(in2,in3);
                    swap(val2,val3);
                    val2 = a[i];
                    in2 = i;
                }
                else if(val3>a[i]){
                    val3 = a[i];
                    in3 = i;
                }
            }
        }
        if(in1!=-1) a.erase(a.begin()+in1);
        else if(in2!=-1&&in3!=-1){
            if(in3>in2) swap(in2,in3);
            a.erase(a.begin()+in2);
            a.erase(a.begin()+in3);
        }
        else return false;
        return true;
    }
public:
    string largestMultipleOfThree(vector<int>& a) {
        int n = a.size() , sum =0;
        string ans;
        for(int i=0;i<n;i++) sum += a[i];
        sum %= 3;
        if(sum==1){
            if(!findIn(a,1,2)) return "";
        }
        else if(sum==2){
            if(!findIn(a,2,1)) return "";
        }
        sort(a.begin(),a.end(),greater<int>());
        if(a[0]==0) return "0";
        for(int i=0;i<a.size();i++){
            ans.push_back(a[i]+'0');
        }
        return ans;
    }
};