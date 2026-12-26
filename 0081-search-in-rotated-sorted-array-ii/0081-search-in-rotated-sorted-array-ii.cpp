class Solution {
public:
    bool search(vector<int>& nums, int t) {
        for(int n : nums){
            if(n == t){
                return true;
            }
        }

        return false;
    }
};