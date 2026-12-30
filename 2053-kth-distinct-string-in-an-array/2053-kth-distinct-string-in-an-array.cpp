
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;

        // Step 1: Count frequency
        for (const string& s : arr) {
            freq[s]++;
        }

        // Step 2: Find kth distinct string
        for (const string& s : arr) {
            if (freq[s] == 1) {
                k--;

                if (k == 0) {
                    return s;
                }
            }
        }

        return "";
    }
};
