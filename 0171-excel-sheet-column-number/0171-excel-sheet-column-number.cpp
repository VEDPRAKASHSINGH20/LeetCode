class Solution {
public:
    int titleToNumber(string s) {
        long long pos=0;
        int p=s.size()-1;
        for(char i:s){
            pos+=(i-'A'+1)*pow(26,p);
            p--;
        }
        return pos;
        
    }
};