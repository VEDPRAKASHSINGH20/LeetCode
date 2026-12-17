class Solution {
public:
    int beautySum(string s) {
        long long sum=0;
        for(int i=0;i<s.size();i++){
            string ans="";
            int a[26]={0};
            for(int j=i;j<s.size();j++){
                ans+=s[i];
                a[s[j]-'a']++;
                int mx=INT_MIN;
                int mn=INT_MAX;
                for(int k=0;k<26;k++){
                    if(a[k]>mx) mx=a[k];
                    if(a[k]<mn && a[k]!=0) mn=a[k];
                }
                sum+=mx-mn;
                

            }
        }
        return sum;
        
    }
};