class Solution {
public:
    string reverseWords(string s) {
        int n = s.size();

        reverse(s.begin(), s.end());

        int i = 0;

        while(i < n) {
            while(i < n && s[i] == ' ')
                i++;

            int start = i;

            while(i < n && s[i] != ' ')
                i++;

            reverse(s.begin() + start, s.begin() + i);
        }

        string ans;
        string word;
        stringstream ss(s);

        while(ss >> word) {
            if(!ans.empty())
                ans += ' ';

            ans += word;
        }

        return ans;
    }
};