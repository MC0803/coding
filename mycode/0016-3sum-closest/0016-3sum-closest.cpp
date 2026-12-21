class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
       sort(nums.begin(), nums.end());
        int cl = nums[0] + nums[1] + nums[2];
        for (int i = 0; i < nums.size() - 2; ++i) {
            int left = i + 1;
            int right = nums.size() - 1;

            while (left < right) {
                int c = nums[i] + nums[left] + nums[right];

                if (abs(target - c) < abs(target - cl)) {
                    cl = c;
                }

                if (c < target) {
                    ++left;
                } else {
                    --right;
                }
            }
        }

        return cl;
    }
};