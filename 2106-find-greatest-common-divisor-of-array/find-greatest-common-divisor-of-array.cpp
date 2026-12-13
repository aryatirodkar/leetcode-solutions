class Solution {
public:
    int findGCD(vector<int>& nums) {
        int smallest=INT_MAX,largest=INT_MIN;
        for(int i=0;i<nums.size();i++){
          smallest=min(smallest,nums[i]);
          largest=max(largest,nums[i]);
        }
        int gcd=1;
        for(int i=1;i<=min(smallest,largest);i++){
            if(smallest%i==0 && largest%i==0)
            gcd=i;
        }return gcd;
    }
};