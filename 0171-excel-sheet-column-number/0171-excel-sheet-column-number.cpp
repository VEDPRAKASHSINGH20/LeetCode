class Solution {
public:
    int titleToNumber(string s) {
        long long pos=0;
        
        for(char i:s){
            pos=pos*26+(i-'A'+1);
            
        }
        return pos;
        
    }
};