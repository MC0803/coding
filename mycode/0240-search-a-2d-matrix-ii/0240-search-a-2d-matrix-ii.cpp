class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = (n != 0) ? matrix[0].size() : 0;
        int r = 0,c=m-1;
        while(r<n && c>=0){
            if(matrix[r][c] == target ) return true;
            if(matrix[r][c] < target){
                r++;
            }
            else if( matrix[r][c] > target){
                c--;
            }
        }
        return false;
    }
};