class Solution {
public:
    string maxSumOfSquares(int num, int sum) {

        if (sum > 9 * num) return "";

        string s = "";

        while (num--) {
            int digit = min(9, sum);
            s += char('0'+digit);
            sum -= digit;
        }

        return sum == 0 ? s : "";
    }
};