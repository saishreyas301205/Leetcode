class Solution {
public:
    string reverseWords(string s) {

        int n = s.size();

        // Step 1: Reverse entire string
        reverse(s.begin(), s.end());

        int i = 0;

        // Step 2: Reverse individual words
        while(i < n) {

            // Skip spaces
            while(i < n && s[i] == ' ')
                i++;

            int start = i;

            // Find end of word
            while(i < n && s[i] != ' ')
                i++;

            // Reverse current word
            reverse(s.begin() + start, s.begin() + i);
        }

        // Step 3: Remove extra spaces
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