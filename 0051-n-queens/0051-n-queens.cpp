class Solution {
public:
    bool isSafe(vector<string>&b, int row,int col,int n){
        for(int j=0;j<n;j++) {
            if(b[row][j]=='Q') return false;

        }
        for(int i=0;i<n;i++){
            if(b[i][col]=='Q') return false;
        }
        for(int i=row,j=col;i>=0&& j>=0;i--,j--){
            if(b[i][j]=='Q') return false;
        }
        for(int i=row,j=col;i>=0&&j<n;i--,j++){
            if(b[i][j]=='Q') return false;
        }
        return true;
    }
    void nQueen(vector<string>&b,int row,int n,vector<vector<string>>&ans){
        if(row==n){
            ans.push_back(b);
            return;
        }
        for(int j=0;j<n;j++){
            if(isSafe(b,row,j,n)){
                b[row][j]='Q';
                nQueen(b,row+1,n,ans);
                b[row][j]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string>b(n,string(n,'.'));
        vector<vector<string>>ans;
        nQueen(b,0,n,ans);
        return ans;
        
    }
};