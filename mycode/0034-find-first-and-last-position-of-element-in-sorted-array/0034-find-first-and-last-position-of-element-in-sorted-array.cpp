class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> result(2,-1);
        if(nums.empty()) return result;
         for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == target) {
                if (result[0] == -1) {  
                    result[0] = i;
                }
                result[1] = i;       
            }
        }
        return result;
    }
};