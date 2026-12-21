class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
       sort(nums.begin(), nums.end(), [](int a, int b) {
           return abs(a) < abs(b);
           });

        int n = nums.size();
        vector<int> reMade(n);

        int e = 0, o = 1;

        for (int i = 0; i < n; i++) {
            if (i < n / 2) {
                reMade[o] = nums[i];
                o += 2;
            } else {
                reMade[e] = nums[i];
                e += 2;
            }
        }

        long long sum = 0;

        for (int i = 0; i < n; i++) {
            long long square = 1LL * reMade[i] * reMade[i];

            if (i % 2 == 0)
                sum += square;
            else
                sum -= square;
        }

        return sum;
    }
};