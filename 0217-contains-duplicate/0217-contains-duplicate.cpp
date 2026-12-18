class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {

        // //// 1st O(n^2) but TLE
        // int n = nums.size();
        // for(int i = 0 ; i<n ; i++){

        //     for(int j = i+1; j<n; j++){
        //         if(nums[i] == nums[j]){
        //             return true;
        //         }
        //     }
        // }
        // return false;



        // /// 2nd O(n log n)
        // sort(nums.begin(),nums.end());
        // for(int i=1; i<nums.size(); i++){
        //     if(nums[i]==nums[i-1]){
        //         return true;
        //     }
        // }
        // return false;




        unordered_set<int> seen;
        for (int num : nums) {
            if (seen.find(num) != seen.end()) {
                return true;
            }
            seen.insert(num);
        }
        return false;
    }
};

