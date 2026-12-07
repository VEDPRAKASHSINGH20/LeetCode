class Solution {
public:
    int maximumWealth(vector<vector<int>>& acc) {
        int mx=INT_MIN;
        for(auto i:acc){
            int sum=0;
            for(int j=0;j<i.size();j++){
                sum+=i[j];
            }
            mx=max(sum,mx);

        }
        return mx;
        
    }
};