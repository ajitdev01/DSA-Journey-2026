class Solution {
public:
    int maxSubArray(vector<int>& A) {
        // /// O(n2) this TLE soluction
        // int maxSum = INT_MIN , n = A.size();
        // for(int i =0; i<n; i++  ){
        //     int currSum = 0;

        //     for(int j = i ; j<n ; j++){
        //         currSum += A[j];
        //         maxSum = max(currSum,maxSum);
        //     }
        // }
        // return maxSum;




        // This is O(n) this is kadane's algo
        int currSum = 0, maxSum = INT_MIN, n = A.size();
        for (int i = 0; i < n; i++) {

            currSum += A[i];
            maxSum = max(currSum, maxSum);

            if (currSum < 0)
                currSum = 0;
        }
        return maxSum;
    }
};