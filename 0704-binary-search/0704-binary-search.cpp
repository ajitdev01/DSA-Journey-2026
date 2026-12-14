
class Solution {
public:
    int search(vector<int>& nums, int target) {

        // // Brute Force  Time: O(n) , Space: O(1)
        // int n = nums.size();
        // for (int i = 0; i < n; i++) {
        //     if (nums[i] == target) {
        //         return i;
        //     }
        // }
        // return -1;


        return binSearch(nums, target, 0, nums.size() - 1);




    }

     int binSearch(vector<int>& nums, int target, int st, int end) {
        if (st > end) {
            return -1;
        }

        int mid = st + (end - st) / 2;

        if (nums[mid] == target) {
            return mid;
        }
        else if (nums[mid] > target) {
            return binSearch(nums, target, st, mid - 1);
        }
        else {
            return binSearch(nums, target, mid + 1, end);
        }
    }
};



