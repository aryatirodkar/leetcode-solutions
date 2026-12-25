class Solution {
public:
    int minElement(vector<int>& nums) {
        int minSum=INT_MAX,rem;
        for(int ch:nums){
            int sum=0;
            while(ch>0){
                rem=ch%10;
                sum+=rem;
                ch=ch/10;
            }minSum=min(minSum,sum);
        }return minSum;
        
    }
};