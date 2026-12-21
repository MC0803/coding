class Solution {
public:
    int mySqrt(int x) {
    if (x == 0 || x == 1) return x;

    int c = 1;

    for (long long i = 1; i <= x / 2+ 1 ; i++) {
        if (i * i == x) {
            return i;
        } else if (i * i > x) {
            return i - 1;
        }
    }

    return c;
    }
};