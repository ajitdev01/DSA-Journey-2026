
class Solution {
public:
    string resultingString(string s) {
        string st;
        st.reserve(s.size());

        for (char c : s) {
            if (!st.empty() &&
                ((st.back() + 1 == c) ||
                 (c + 1 == st.back()) ||
                 (st.back() == 'a' && c == 'z') ||
                 (st.back() == 'z' && c == 'a'))) {
                st.pop_back();
            } 
            else {
                st.push_back(c);
            }
        }

        return st;
    }
};
