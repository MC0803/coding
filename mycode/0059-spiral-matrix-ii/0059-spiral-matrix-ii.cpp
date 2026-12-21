class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> finalmat(n,vector<int>(n,0));
        int srow=0,erow=n-1,scol=0,ecol=n-1;
        int r=1;
      while(srow <= erow && scol <= ecol){
       //top 
       for(int j=scol;j<=ecol;j++){
        finalmat[srow][j] = r++;
       }
       //right
       for(int i=srow+1 ;i<=erow;i++){
        finalmat[i][ecol] = r++;
       }
       //bottom
       for(int j=ecol-1;j>=scol;j--){
        if(srow==erow) break;
        else{
            finalmat[erow][j] = r++;
        }
       }
       //left
       for(int i = erow-1;i>=srow+1 ; i--){
        if(scol==ecol) break;
        else finalmat[i][scol] = r++;
       }
       srow++;
       erow--;
       scol++;
       ecol--;
     }
     return finalmat;
    }
};