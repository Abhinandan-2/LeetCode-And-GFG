class Solution {
public:
    int sortArray(vector<int>& a, vector<int>& b, vector<int>& v) {
        int n = a.size() , len = b.size() , j , in , ans =0 ;
        unordered_map<int,int> m;
        stack<int> s;
        m[1]= 0;
        for(int i=0;i<len;i++) m[b[i]] = v[i];
        for(int i=n-1;i>=0;i--){
            for(int k=0;k<n;k++){
                if(a[k]==i){
                    in = k;
                    break;
                }
            }
            if(in==i) continue;
            j = i;
            if(!m.count(in+1)||!m.count(i+1)) return -1;
            ans += (m[in+1]+ m[i+1]);
            while(j>in){
                s.push(a[j]);
                a.erase(a.begin()+j);
                j--;
            }
            while(!s.empty()){
                a.insert(a.begin(),s.top());
                s.pop();
            }
            for(auto &h:a) cout<<h<<" ";
            cout<<endl;
        }
        return ans;
    }
};