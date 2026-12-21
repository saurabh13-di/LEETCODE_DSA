class Solution {
public:
    bool isPalindrome(string s) {
   string str="";
   for(char ch:s){
    if(isalnum(ch)){
        str+=tolower(ch);
    }
   }


    int n=str.size();
    int st=0;
    int end=n-1;
    while(st<=end){
        if(str[st]!=str[end]){
            return false;
        }
        else{
            st++;
            end--;
        }
    }
    return true;
    }
};