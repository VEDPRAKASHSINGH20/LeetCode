class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        vector<int>ans;
        for(int i=0;i<arr.size();i++){
            if(arr[i]==0){
                ans.push_back(0);
                if(ans.size()>=arr.size()) break;
                ans.push_back(0);
            }
            else ans.push_back(arr[i]);
            if(ans.size()>=arr.size()) break;
        }
        arr=ans;
        
    }
};