class Solution {
public:
    int countStudents(vector<int>& stu, vector<int>& sand) {
        int c[2]={0};
        for(int i:stu){
            c[i]++;
        }
        for(int i: sand){
            
            if(c[i]==0) break;
            c[i]--;
        }
        return c[0]+c[1];
        

    }
};