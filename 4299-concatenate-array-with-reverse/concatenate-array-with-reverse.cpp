class Solution {
public:
    vector<int> concatWithReverse(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        for(int ch:nums){
            ans.push_back(ch);
        }
        for(int ch:std::views::reverse(nums)){
            ans.push_back(ch);
        }return ans;
        
    }
};