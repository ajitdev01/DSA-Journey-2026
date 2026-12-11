class Solution {
public:
    bool divisorGame(int n) {
        if(n <= 0 ) return 0;
       return n % 2 == 0;
    }
};