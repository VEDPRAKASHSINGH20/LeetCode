class Solution {
public:
    int distributeCandies(vector<int>& candy) {
        unordered_set<int>st;
        for(int i=0;i<candy.size();i++){
            st.insert(candy[i]);

        }
        return min(st.size(),candy.size()/2);
    }
};