class Solution {
public:
 string c(int n){
    if(n==1)  return "1";
    string s=c(n-1);
    string ans;
    int ct=0;
    for(int i=1;i<s.size();i++){
        if(s[i]!=s[i-1]){
            ans+=to_string(ct+1)+s[i-1];
            ct=0;
        }else ct++;
    }
    ans+=to_string(ct+1)+s[s.size()-1];
    return ans;


    
 }
    string countAndSay(int n) {
        return c(n);
        
    }
};