class FindSumPairs {
private:
    vector<int> nums1, nums2;
    unordered_map<int, int> freq2;

public:
    FindSumPairs(vector<int>& n1, vector<int>& n2) {
        nums1 = n1;
        nums2 = n2;
        for (int num : nums2) {
            freq2[num]++;
        }
    }

    void add(int index, int val) {
        freq2[nums2[index]]--;         // Remove old value
        nums2[index] += val;           // Update value
        freq2[nums2[index]]++;         // Add new value
    }

    int count(int tot) {
        int result = 0;
        for (int num : nums1) {
            int complement = tot - num;
            if (freq2.count(complement)) {
                result += freq2[complement];
            }
        }
        return result;
    }

};

/**
 * Your FindSumPairs object will be instantiated and called as such:
 * FindSumPairs* obj = new FindSumPairs(nums1, nums2);
 * obj->add(index,val);
 * int param_2 = obj->count(tot);
 */