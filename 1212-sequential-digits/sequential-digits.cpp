class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        string str="123456789";
        vector<int> ans;
        int templow=low,temphigh=high;
        int dig1=0,dig2=0;
        while(templow>0){
            templow/=10;
            dig1++;
        }
        while(temphigh>0){
            temphigh/=10;
            dig2++;
        }
        for(int len=dig1;len<=dig2;len++){
            for(int start=0;start<=9-len;start++){
                int num=stoi(str.substr(start,len));
                if(num>=low && num<=high)
                ans.push_back(num);
            }
        }return ans;

    }
};