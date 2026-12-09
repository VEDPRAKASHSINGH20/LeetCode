class Solution {
public:
    int distributeCandies(vector<int>& candy) {
        unordered_set<int>st(candy.begin(),candy.end());
        
        return min(st.size(),candy.size()/2);
    }
};