class Solution {
public:
    int dig(int n){
        int sum=0;
        while(n>0){
            sum++;
            n/=10;
        }
        return sum;
    }
    int findNumbers(vector<int>& nums) {
        int count=0;
        for(int i:nums){
            if(dig(i)%2==0) count++;
        }
        return count;
        
    }
};