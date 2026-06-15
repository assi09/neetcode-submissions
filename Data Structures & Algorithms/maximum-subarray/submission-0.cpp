class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        if (n<1)  return 0;
        if (n==1) return nums[0];
        int currentSum=nums[0];
        int maxSum=nums[0];
        for (int i=1;i<n;i++){
            int x=nums[i];
            currentSum=max(currentSum+x,x);
            maxSum=max(currentSum,maxSum);
        }
        return maxSum;
    }
};
