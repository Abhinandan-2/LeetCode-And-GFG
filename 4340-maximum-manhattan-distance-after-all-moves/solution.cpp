class Solution {
public:
    int maxDistance(string a) {
        int v =0 , h =0 , e =0 ;
        for(auto &i:a){
            if(i=='U') v++;
            else if(i=='D') v--;
            else if(i=='L') h++;
            else if(i=='R') h--;
            else e++;
        }
        return abs(v)+abs(h)+e;
    }
};