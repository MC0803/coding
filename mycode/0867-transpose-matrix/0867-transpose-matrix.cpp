class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = (n != 0)? matrix[0].size() : 0;
        vector<vector<int>> trans(m,vector<int>(n));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                trans[i][j] = matrix[j][i];
            }
        }
        return trans;
    }
};