class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxsum = INT16_MIN;
        int cur = 0;
        for( int i=0;i<nums.size();i++){
            cur += nums[i];
            maxsum = max(maxsum,cur);
            if(cur<0) cur = 0;
        }
        return maxsum;
    }
};