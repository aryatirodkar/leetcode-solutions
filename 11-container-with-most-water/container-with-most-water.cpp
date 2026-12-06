class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size(),w,ht;
        int lp=0,rp=n-1,ans=0;
        while(lp<rp){
            w=rp-lp;
            ht=min(height[lp],height[rp]);
            int currWater=w*ht;
            ans=max(ans,currWater);
            height[lp]<height[rp]?lp++:rp--;

        }return ans;
    }
};