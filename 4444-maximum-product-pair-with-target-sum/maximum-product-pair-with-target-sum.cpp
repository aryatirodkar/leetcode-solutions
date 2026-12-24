class Solution {
public:
    vector<int> maxProductPair(vector<int>& nums, int target) {
        int maxPdt=INT_MIN;
        vector<int> ans(2,-1);
        for(int i=0;i<nums.size();i++){
            for(int j=0;j<nums.size();j++){
                if(i!=j){
                if (nums[i] > nums[j] && nums[i]+nums[j]==target ){
                maxPdt=max(maxPdt,nums[i]*nums[j]);
                if(maxPdt==nums[i]*nums[j]){
                   ans[0]=i;
                   ans[1]=j;
                }
                }
                }
            }
        }return ans;
    }
};