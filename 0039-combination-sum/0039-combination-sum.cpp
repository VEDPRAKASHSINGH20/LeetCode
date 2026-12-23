class Solution {
public:
void solve(int i,vector<int>& candidates,vector<int>&temp,int target,
          vector<vector<int>>&ans){
            if(target==0){
                ans.push_back(temp);
                return;
            }
            if(i==candidates.size()|| target<0){
                return;
            }
            temp.push_back(candidates[i]);
            solve(i,candidates,temp,target-candidates[i],ans);
            temp.pop_back();
            solve(i+1,candidates,temp,target,ans);
          }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int>temp;
        vector<vector<int>>ans;
        solve(0,candidates,temp,target,ans);
        return ans;
        
    }
};