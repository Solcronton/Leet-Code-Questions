
class Solution {
public:
    bool isValid(string s) {
        int n = s.length();
        vector<char> k;

        for(int i = 0; i < n; i++) {
            if(s[i] == '[' || s[i] == '{' || s[i] == '(') {
                k.push_back(s[i]);
            }
            else {
                if(k.empty()) {
                    return false;
                }

                if((s[i] == ')' && k.back() == '(') ||
                   (s[i] == ']' && k.back() == '[') ||
                   (s[i] == '}' && k.back() == '{')) {
                    k.pop_back();
                }
                else {
                    return false;
                }
            }
        }

        return k.empty();
    }
};
