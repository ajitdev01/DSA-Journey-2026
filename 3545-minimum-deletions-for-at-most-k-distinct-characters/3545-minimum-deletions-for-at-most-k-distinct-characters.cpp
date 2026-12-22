
class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        for (char c : s) {
            freq[c - 'a']++;
        }

        sort(freq, freq + 26, greater<int>());

        int ans = 0;

        for (int i = k; i < 26; i++) {
            ans += freq[i];
        }

        return ans;
    }
};
