class Solution {
public:
    int countSeniors(vector<string>& details) {
        int c=0;
        for(string i: details){
            int age=(i[11]-'0')*10+i[12]-'0';
            if(age>60) c++;
        }
        return c;
        
    }
};