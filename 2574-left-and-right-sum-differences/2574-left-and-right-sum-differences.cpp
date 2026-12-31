class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int sum=0;
        vector<int>ans;

        for(int i:nums){
            sum+=i;
        }
        if(sum){
            ans.push_back(sum-nums[0]);

        }
        int left=nums[0];
        for(int i=1;i<nums.size();i++){
            int right=sum-left-nums[i];
            
            ans.push_back(abs(left-right));
            left+=nums[i];
        }
        return ans;
        
    }
};