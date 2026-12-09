class Solution {
public:
    vector<int> countWordOccurrences(vector<string>& a, vector<string>& q) {
        int st = -1 , len;
        string s ;
        unordered_map<string,int> m;
        vector<int> ans;
        for(auto &i:a) s+=i;
        len = s.size();
        for(int i=0;i<len;i++){
            if(s[i]>='a'&&s[i]<='z'){
                if(st==-1) st = i;
            }
            else if(s[i]=='-'){
                if(st!=-1&&(i+1>=len||s[i+1]<'a'||s[i+1]>'z')){
                    m[s.substr(st,i-st)]++;
                    st = -1;
                }
            }
            else{
                if(st!=-1){
                    m[s.substr(st,i-st)]++;
                    st = -1;
                }
            }
        }
        if(st!=-1) m[s.substr(st,len-st)]++;
        for(auto &i:q) ans.push_back(m[i]);
        return ans;
    }
};