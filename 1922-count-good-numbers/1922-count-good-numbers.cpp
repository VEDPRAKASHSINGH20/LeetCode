class Solution {
public:
int mod=1e9+7;
    long long pow(long long a ,long long b){
        long long ans=1;
        while(b>0){
            if(b%2==1){
                ans=(ans*a)%mod;
            }
            a=(a*a)%mod;
            b/=2;
        }
        return ans;
    }
    int countGoodNumbers(long long n) {
        long long even=(n+1)/2;
        long long odd=n/2;
        long long x=pow(5,even);
        long long y=pow(4,odd);
        return (x*y)%mod;


        
    }
};