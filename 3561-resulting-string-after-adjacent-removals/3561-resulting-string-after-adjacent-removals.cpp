class Solution {
public:
    string resultingString(string s) {
        string st;
        for (char ch : s) {
            if (!st.empty() && (abs(ch - st.back()) == 1 || abs(ch - st.back()) == 25))
                st.pop_back();
            else
                st.push_back(ch);
        }
        return st;
    }
};