class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& commands) {
        vector<vector<int>> mat(n,vector<int>(n));
        int k=0;
        for(int i=0;i < n ; i++){
          for(int j=0;j< n ;j++){
            mat[i][j]= k++;
          }
        }
        int i=0,j=0;
        for( string& s : commands){
            if (s == "RIGHT" && j + 1 < n) j++;
            else if (s == "LEFT" && j - 1 >= 0) j--;
            else if (s == "DOWN" && i + 1 < n) i++;
            else if (s == "UP" && i - 1 >= 0) i--;

       }
       return mat[i][j];
    }
};