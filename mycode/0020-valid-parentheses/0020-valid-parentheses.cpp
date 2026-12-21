class Solution {
public:
    bool isValid(string s) {
        string sta="";
         for (char c : s) {
            if (c == '(' || c == '{' || c == '[') {
                sta.push_back(c); 
            } else {
                if (sta.empty()) return false; 
                char top = sta.back();
                if ((c == ')' && top != '(') ||
                    (c == '}' && top != '{') ||
                    (c == ']' && top != '[')) {
                    return false; 
                }
                sta.pop_back(); 
            }
        }
        return sta.empty(); 
    }
};