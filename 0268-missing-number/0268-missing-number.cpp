// class Solution {
// public:
//     int missingNumber(vector<int>& nums) {
//         int  n = nums.size();
//         int ans = n;
//         for(int i = 0 ; i<n ; i++){
//             ans ^= i ^ nums[i];
//         }
//         return ans;
//     }
// };

/// optimal more
class Solution {
public:
    int missingNumber(vector<int>& nums) {
       long long n = nums.size();
       long long expted = n * (n+1) / 2;
       long long actual = 0;

       for(int num : nums){
          actual += num;
       }
       return expted - actual;
    }
};