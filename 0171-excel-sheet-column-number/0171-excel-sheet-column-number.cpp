class Solution {
public:
    int titleToNumber(string columnTitle) {
        int n=columnTitle.size();
        int result=0;
        for(int i=0;i<n;i++){
            int d=columnTitle[i]-'A'+1;
            result=result*26+d;
        }
        return result;
        
    }
};