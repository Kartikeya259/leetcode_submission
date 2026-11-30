class Solution {
public:
    string sortSentence(string s) {
        vector<string> ans(10);
        string temp = "";
        int count = 0;

        for (int index = 0; index <= s.size(); index++) {
            // Trigger when hitting a space OR the end of the string
            if (index == s.size() || s[index] == ' ') {
                int pos = temp.back() - '0'; // Extract 1-based position
                temp.pop_back();             // Remove the trailing digit
                ans[pos] = temp;             // Store word at its position
                temp.clear();                // Reset temp for the next word
                count++;                     // Track total number of words
            } else {
                temp += s[index];
            }
        }

        string result = "";
        for (int i = 1; i <= count; i++) {
            result += ans[i];
            if (i < count) {
                result += ' '; // Add space only between words
            }
        }

        return result;
    }
};