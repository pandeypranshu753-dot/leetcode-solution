class Solution {
public:
    string convertToTitle(int columnNumber) {
       // if(columnNumber==0)return "";
       string result="";
       while(columnNumber){
        columnNumber--;
        char c='A'+ columnNumber % 26;
        result=c + result;
         columnNumber/=26;
       }
       return result;
        
    }
};