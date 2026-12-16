class Solution {
public:
    string customSortString(string order, string s) {
        string r = "";
        for (int i = 0; i < order.size(); i++) {
            for (int j = 0; j < s.size(); j++) {
                if (order[i] == s[j]) {
                    r += order[i];
                }
            }
        }
        for (int i = 0; i < s.size(); i++) {
            bool found = false;
            for (int j = 0; j < order.size(); j++) {
                if (s[i] == order[j]) {
                    found = true;
                    break;
                }
            }
            if (!found) {
                r += s[i];
            }
        }
        return r;
    }
};