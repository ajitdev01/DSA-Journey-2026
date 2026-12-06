
class Solution {
public:
    static constexpr int MOD = 1337;

    int modPow(int a, int b) {
        int result = 1;
        a %= MOD;

        while (b > 0) {
            if (b & 1)
                result = (result * a) % MOD;

            a = (a * a) % MOD;
            b >>= 1;
        }

        return result;
    }

    int superPow(int a, vector<int>& b) {
        int result = 1;
        a %= MOD;

        for (int digit : b) {
            result = (modPow(result, 10) * modPow(a, digit)) % MOD;
        }

        return result;
    }
};
