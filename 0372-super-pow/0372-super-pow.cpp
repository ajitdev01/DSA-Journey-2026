
class Solution {
public:
    int mod = 1337;

    int myPow(int a, int k) {
        int ans = 1;
        
        a %= mod;

        while (k > 0) {
            if (k % 2 == 1) {
                ans = (ans * a) % mod;
            }

            a = (a * a) % mod;
            k /= 2;
        }

        return ans;
    }

    int superPow(int a, vector<int>& b) {
        if (b.empty()) return 1;

        int last = b.back();
        b.pop_back();

        int part1 = myPow(superPow(a, b), 10);
        int part2 = myPow(a, last);

        return (part1 * part2) % mod;
    }
};
