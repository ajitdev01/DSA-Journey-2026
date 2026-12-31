class Solution {
public:
    void reverseString(vector<char>& s) {
        //// 1st
        // reverse(s.begin(),s.end());

        // //// 2nd
        // int st = 0, end = s.size() - 1;
        // while (st < end) {
        //     swap(s[st], s[end]);
        //     st++, end--;
        // }

        ///// 3rd 
        int  st = 0, end = s.size() - 1;
        while (st < end) {
            swap(s[st++], s[end--]);
        }

    }
};