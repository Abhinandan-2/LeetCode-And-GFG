class Solution {
public:
    int mirrorFrequency(string a) {
        int n = a.size() , ans =0;
        vector<int> fre(36,0), v(36,0);
        for(auto &i:a){
            if(isdigit(i)) fre[i-'0']++;
            else fre[i-'a'+10]++;
        }
        for(auto &i:a){
            if(isdigit(i)&&v[i-'0']==0){
                v[i-'0'] = 1;
                v[9-i+'0'] = 1;
                ans += abs(fre[i-'0']-fre[9-i+'0']);
            }
            if(isalpha(i)&&v[i-'a'+10]==0){
                v[i-'a'+10]=1;
                v['z'-i+10] = 1; 
                ans += abs(fre[i-'a'+10]-fre['z'-i+10]);
            }
        }
        return ans;
    }
};