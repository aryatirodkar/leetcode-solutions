class Solution {
public:
    int secondHighest(string s) {
       int firstlar=-1,seclar=-1;
        for(char ch:s){
            if(!isalpha(ch)){
                int dig=ch-'0';
              if(dig>firstlar){
                seclar=firstlar;
                firstlar=dig;
              }
              else if(dig<firstlar && dig>seclar)
                seclar=dig;
              
            }
        }return seclar;
    }
};