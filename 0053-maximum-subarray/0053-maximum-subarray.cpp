class Solution
{
public:
    int maxSubArray(vector<int> &A)
    {
        int currSum = 0 , maxSum = INT_MIN;
        for(int val:A){
            currSum += val;
            maxSum = max(currSum, maxSum);
            if(currSum < 0){
                currSum =0;
            } 
        }
        return maxSum;
    }
};