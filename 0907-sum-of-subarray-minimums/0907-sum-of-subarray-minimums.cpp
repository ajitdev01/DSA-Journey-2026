
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        const int MOD = 1e9 + 7;
        int n = arr.size();

        stack<int> st;
        long long ans = 0;

        for (int i = 0; i <= n; i++) {

            while (!st.empty() &&
                   (i == n || arr[st.top()] >= arr[i])) {

                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                long long count = 1LL * (mid - left) * (right - mid);

                ans = (ans + count * arr[mid]) % MOD;
            }

            st.push(i);
        }

        return ans;
    }
};
