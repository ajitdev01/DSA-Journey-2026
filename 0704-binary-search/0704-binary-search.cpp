
class Solution {
public:

    // Approach 1: Brute Force
    // Time: O(n), Space: O(1)

    // int search(vector<int>& nums, int target) {
    //     for (int i = 0; i < nums.size(); i++) {
    //         if (nums[i] == target) {
    //             return i;
    //         }
    //     }
    //     return -1;
    // }


    // Approach 2: Recursive Binary Search
    // Time: O(log n), Space: O(log n)

    int binSearch(vector<int>& nums, int target, int st, int end) {
        if (st > end) return -1;

        int mid = st + (end - st) / 2;

        if (nums[mid] == target) return mid;

        if (nums[mid] > target) {
            return binSearch(nums, target, st, mid - 1);
        }

        return binSearch(nums, target, mid + 1, end);
    }



    // int search(vector<int>& nums, int target) {
    //     return binSearch(nums, target, 0, nums.size() - 1);
    // }



    // Approach 3: Iterative Binary Search
    // Time: O(log n), Space: O(1)
    int search(vector<int>& nums, int target) {
        int st = 0, end = nums.size() - 1;

        while (st <= end) {
            int mid = st + (end - st) / 2;

            if (nums[mid] == target) return mid;
            else if (nums[mid] < target) st = mid + 1;
            else end = mid - 1;
        }

        return -1;
    }
};
