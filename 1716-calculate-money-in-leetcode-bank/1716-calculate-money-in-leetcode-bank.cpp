class Solution {
public:
    int totalMoney(int n) {
        int sum=0;
        int st=1,s=1;

        for(int i=1;i<=n;i++){
            sum+=s;
            s++;
            if(i%7==0){
                st++;
                s=st;
            }
        }
        return sum;

        
    }
};