class Solution {
public:
    int longestSubsequence(string s,int k){
        int n = s.size();
        int count = 0;
        long long val = 0;
        int power = 0;

        // Traverse from right to left
        for (int i = n - 1; i >= 0; --i) {
            if (s[i] == '0') {
                count++;  // Always include 0
            } else {
                if (power < 32 && val + (1LL << power) <= k) {
                    val += (1LL << power);
                    count++;
                }
                // else skip the '1' (adds too much value)
            }
            power++;
        }

        return count;
    }
};

