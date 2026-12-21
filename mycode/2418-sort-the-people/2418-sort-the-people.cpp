class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        int n= names.size();
        for(int i=0;i < n-1 ;i++){
            int maxindex=i;
            for(int j=i;j<n;j++){
              if(heights[j]>heights[maxindex]){
                maxindex=j;
              }
            }  
           swap(heights[i],heights[maxindex]);
           swap(names[i],names[maxindex]);
        }
        return names;
    }
};