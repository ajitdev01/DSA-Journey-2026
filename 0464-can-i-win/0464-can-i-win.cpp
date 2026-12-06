
class Solution {
public:
    int memo[1 << 20];

    bool solve(int mask, int remaining, int maxChoosableInteger) {
        if (memo[mask] != -1)
            return memo[mask];

        for (int i = 1; i <= maxChoosableInteger; i++) {
            int bit = 1 << (i - 1);

            // Skip already used numbers
            if (mask & bit)
                continue;

            // Winning move:
            // Take enough to reach desiredTotal
            if (i >= remaining)
                return memo[mask] = 1;

            // Make opponent lose
            if (!solve(mask | bit, remaining - i, maxChoosableInteger))
                return memo[mask] = 1;
        }

        return memo[mask] = 0;
    }

    bool canIWin(int maxChoosableInteger, int desiredTotal) {
        if (desiredTotal <= 0)
            return true;

        int sum = maxChoosableInteger * (maxChoosableInteger + 1) / 2;

        // Impossible to reach desiredTotal
        if (sum < desiredTotal)
            return false;

        // Special case: only one number available
        if (sum == desiredTotal)
            return maxChoosableInteger % 2 == 1;

        memset(memo, -1, sizeof(memo));

        return solve(0, desiredTotal, maxChoosableInteger);
    }
};
