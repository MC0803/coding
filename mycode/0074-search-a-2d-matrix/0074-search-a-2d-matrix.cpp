class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = (n != 0) ? matrix[0].size() : 0;
        int srow = 0;
        int scol= m-1;
        while( srow<n && scol >= 0){
          if( matrix[srow][scol] == target ) return true;
          else if(matrix[srow][scol] < target) srow++;
          else scol--;
        }
        return false;
    }
};