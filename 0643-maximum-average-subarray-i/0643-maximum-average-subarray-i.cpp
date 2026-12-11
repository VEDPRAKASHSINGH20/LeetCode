class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        if(k<=0 || k>n) return 0.0;
        double sum=0;
        for(int i=0;i<k;i++ ){
            sum+=nums[i];
        }
        double mx=sum;
        for(int i=k;i<n;i++){
            sum=sum+nums[i]-nums[i-k];
            mx=max(mx,sum);
        }
        return mx/k;
        
    }
};