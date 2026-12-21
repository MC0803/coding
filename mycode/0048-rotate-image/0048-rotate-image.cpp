class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int srow= 0;
        int erow = matrix.size()-1;
        int n= matrix.size();
        while(srow<erow){
            swap(matrix[srow],matrix[erow]);
            srow++;
            erow--;
        }
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
              swap(matrix[i][j],matrix[j][i]);
            }
        }
    }
};