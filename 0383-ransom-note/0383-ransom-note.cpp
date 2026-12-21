class Solution {
public:
    bool canConstruct(string r, string m) {
        int a[26]={0};
        for(char i:r){
            a[i-'a']++;
        }
        for(char i:m){
            if(a[i-'a']!=0) a[i-'a']--;
        }
        for(int i=0;i<26;i++){
            if(a[i]!=0) return false;
        }
        return true;
    }
};