class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {
        vector<pair<int, int>> withIndex;
        
        // Store value with original index
        for (int i = 0; i < nums.size(); ++i) {
            withIndex.push_back({nums[i], i});
        }
        
        // Sort by value descending
        sort(withIndex.begin(), withIndex.end(), [](auto &a, auto &b) {
            return a.first > b.first;
        });

        // Pick top k elements
        withIndex.resize(k);

        // Sort by original index to preserve order
        sort(withIndex.begin(), withIndex.end(), [](auto &a, auto &b) {
            return a.second < b.second;
        });

        // Extract the result
        vector<int> result;
        for (auto &p : withIndex) {
            result.push_back(p.first);
        }
        
        return result;
    }
}; 