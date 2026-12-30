class Solution {
public:
    int myAtoi(string s) {
         int i = 0, sign = 1;
        long result = 0;

        while (i < s.length() && std::isspace(static_cast<unsigned char>(s[i]))) {
            i++;
        }

        if (i < s.length() && (s[i] == '-' || s[i] == '+')) {
            if (s[i] == '-') sign = -1;
            i++;
        }

        while (i < s.length() && std::isdigit(static_cast<unsigned char>(s[i]))) {
            result = result * 10 + (s[i] - '0');
            
            if (sign * result >= INT_MAX) return INT_MAX;
            if (sign * result <= INT_MIN) return INT_MIN;

            i++;
        }

        return static_cast<int>(sign * result);
    }
};