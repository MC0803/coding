class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int result=0;
        int n=mat.size();
        for(int i=0;i<n;i++){
          result+=mat[i][i];
          if(i != n-i-1 ) result+=mat[i][n-i-1];
        }
        return result;
    }
};