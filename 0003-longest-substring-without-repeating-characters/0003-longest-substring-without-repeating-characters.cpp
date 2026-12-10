class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        string ans="";
        unsigned long len=0;
        int a[256];
        fill(a,a+256,1);
        for(char i:s){
            if(a[int(i)]!=0){
                ans+=i;
                a[(int)i]--;

            }else {
                fill(a,a+256,1);
                len=max(len,ans.size());
                int j;
                for(int k=0;k<ans.size();k++){
                    if(ans[k]==i){
                        j=k;
                        break;
                    }
                }
                string temp="";
                for(int k=j+1;k<ans.size();k++){
                    temp+=ans[k];
                    a[(int)ans[k]]--;
                }
                ans=temp+i;
                
                
                a[(int)i]--;
            }
        }
        return max(len,(unsigned long)ans.size());
        
    }
};