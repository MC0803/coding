class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        vector<vector<int>> result(m,vector<int>(n));
        if(original.size() != m*n) return {};
        int k=0;

        for(int i=0;i<m;i++){
            result[i]= vector<int>(original.begin()+i*n,original.begin()+i*n+n);
        }
        return result;
    }
};