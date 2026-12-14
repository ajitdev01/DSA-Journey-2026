
class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        vector<bool> seen(26, false);

        //   characters
        for (char ch : allowed) {
            seen[ch - 'a'] = true;
        }

        int count = 0;

        // Check  word
        for (string &word : words) {
            bool valid = true;

            for (char ch : word) {
                if (!seen[ch - 'a']) {
                    valid = false;
                    break;
                }
            }

            if (valid) count++;
        }

        return count;
    }
};
