class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        int a[101]={0};
        for(int i:bulbs){
            if(a[i]!=0) a[i]++;
            else a[i]--;
        }
        for(int i=0;i<=100;i++ ){
            if(a[i]!=0) ans.push_back(i);

        }      
        sort(ans.begin(),ans.end());
        return ans; 
    }
};