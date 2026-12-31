class Solution {
public:
    string reverseByType(string s) {
       int left=0,right=s.length()-1;
       while(left<right){
        if(isalpha(s[left]) && isalpha(s[right])){
        swap(s[left],s[right]);
        right--;
        left++;
        }

        else if(isalpha(s[left]) && !isalpha(s[right])){
        right--;
        }
        else 
        left++;
        }
        //special chars
      left=0,right=s.length()-1;
       while(left<right){
        if(!isalpha(s[left]) && !isalpha(s[right])){
         swap(s[left],s[right]);
        right--;
        left++;
        }

        else if(!isalpha(s[left]) && isalpha(s[right]))
        right--;
        else 
        left++;
        }
    return s;


    }

};