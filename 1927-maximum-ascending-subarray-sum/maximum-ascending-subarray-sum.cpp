class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int currSum=nums[0],maxSum=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i-1]<nums[i]){
            currSum+=nums[i];
            }else{
                currSum=nums[i];
            }
            maxSum=max(currSum,maxSum);
            // if(currSum<0) nums are already positive
            // currSum=0;
        }

        return maxSum;

    }
};