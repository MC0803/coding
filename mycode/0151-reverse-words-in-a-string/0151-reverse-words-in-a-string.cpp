class Solution {
public:
    string reverseWords(string s) {
        string res = "";
        int i = s.length() - 1;

        while (i >= 0) {
            // skip spaces
            while (i >= 0 && s[i] == ' ') i--;

            if (i < 0) break;

            int j = i;
            // move to start of word
            while (i >= 0 && s[i] != ' ') i--;

            // add word
            res += s.substr(i + 1, j - i);
            res += " ";
        }

        // remove trailing space
        if (!res.empty()) res.pop_back();
        return res;
    }
};