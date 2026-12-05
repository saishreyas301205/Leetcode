class Solution {
public:
    string resultingString(string s) {
        int i = 0, j = 1;
        while (j < s.size()) {
            int d = abs(s[i] - s[j]);
            if (d == 1 || d == 25) {
                s.erase(i, 2);
                if (i > 0) i--;
                j = i + 1;
            } else {
                i++;
                j = i + 1;
            }
        }
        return s;
    }
};