class Solution {
public:
bool isPalindrome(string s){
     int n=s.length();
        int st=0,end=n-1;
        while(st<end){
            if(s[st]!=s[end]) return false;
            st++;
            end--;

        }return true;
    }
    string longestPalindrome(string s) {
        int maxLength=1;
        string ans=s.substr(0,1);//single char palindromes
        for(int i=0;i<s.length();i++){
            for(int j=i+1;j<s.length();j++){
                if(s[i]==s[j] && (j-i+1)>maxLength){
                       string sub=(s.substr(i,j-i+1));
                       if(isPalindrome(sub)){
                        maxLength=j-i+1;
                        ans=sub;
                       }
                }
             }
            }
        return ans;
}
    

};