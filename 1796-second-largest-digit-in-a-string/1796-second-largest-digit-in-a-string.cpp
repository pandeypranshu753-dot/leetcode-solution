class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        vector<int>result;
        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                result.push_back(s[i]-'0');
            }
        }
        sort(result.begin(),result.end());
        int m=result.size();
        for(int i=m-2;i>=0;i--){
            if(result[i]==result[i+1])continue;
            else return result[i];
        }
        return -1;
        
        
    }
};