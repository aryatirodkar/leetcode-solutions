class Solution {
public:
    int minDeletion(string s, int k) {
        int count=0,ans=0;
        vector<int> freq(26,0),newFreq;
        for(char ch:s){
            freq[ch-'a']++;
        }
        for(int val:freq){
            if(val!=0)
            newFreq.push_back(val);
        }if(newFreq.size()<=k) return 0;
        sort(newFreq.begin(),newFreq.end());
        for(int i=0;i<newFreq.size()-k;i++){
            ans+=newFreq[i];
        }return ans;
        
    }
};