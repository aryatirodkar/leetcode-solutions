class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
       int left=0,right=1;
       int n=nums.size();
       while(right<n){
        if(nums[left]==nums[right])
        right++;
        else{
            left++;
            nums[left]=nums[right];
            right++;
        }
       }return left+1;








        // int n=nums.size(),k=0;
        // for(int val:nums){
        //     for(int el:nums){
        //     if(int el==val){
        //         nums.pop_back();
        //     }
        //     else k++;
        // }
        // }
        // return k;
        

       
    }
};