class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int idx=0;
        for(string i:words){
            if(idx==s.size()) return true;
            for(int j=0;j<i.size();j++){
                if(idx==s.size()) return false;
                if(i[j]==s[idx]) idx++;
                else return false;
            }
        }
        return idx==s.size();
        
    }
};