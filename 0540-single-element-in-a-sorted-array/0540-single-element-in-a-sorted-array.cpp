class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        // /// bit and not otimal 1st
        // int ans = 0;
        // for(int n : nums){
        //     ans ^= n;
        // }
        // return ans;



        //// 2nd most otimal 
        int st = 0, end = nums.size() - 1;
        while(st < end) {
            int mid = st + (end - st) / 2;

            if(mid % 2 == 1) {
                mid--;
            }

            if(nums[mid] == nums[mid + 1]) {
                st = mid + 2;
            }
            else {
                end = mid;
            }
        }
        return nums[st];
        

      
    }
};