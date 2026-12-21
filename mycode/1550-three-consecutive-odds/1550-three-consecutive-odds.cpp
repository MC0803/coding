class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
        int left=0;
        int right = 2;
        if(arr.size()<3) return false;
        for(int i=0;i<arr.size()-2;i++){
          if(arr[left]%2!=0){
            if(arr[right]%2!=0){
                if(arr[(left+right)/2]% 2!=0){
                    return true;
                }
            }
          }
          left++;
          right++;
        }
        return false;
    }
};