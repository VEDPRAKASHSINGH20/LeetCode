class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        bool g=false;
        bool sm=false;
        for(int i=1;i<nums.size();i++){
            if(nums[i]>nums[i-1]){
                g=true;
            }
            else if(nums[i]<nums[i-1]){
                sm=true;
            }
            if(g && sm) return false;

        }
        return true;

        
    }
};