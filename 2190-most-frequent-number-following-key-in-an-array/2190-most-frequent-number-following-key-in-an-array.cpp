class Solution {
public:
    int mostFrequent(vector<int>& nums, int key) {
        int a[1001]={0};
        for(int i=1;i<nums.size();i++){
            if(nums[i-1]==key){
                a[nums[i]]++;
            }
        }
        int mx=0,ele;
        for(int i=0;i<=1000;i++){
            if(a[i]>mx){
                mx=a[i];
                ele=i;
            }
        }
        return ele;
        
    }
};