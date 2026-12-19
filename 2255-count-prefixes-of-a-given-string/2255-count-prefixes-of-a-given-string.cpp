class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int n=s.length();
        int m=words.size();
        int count=0;
        string ans="";
        for(int i=0;i<n;i++){
            ans+=s[i];
            for(int j=0;j<m;j++){
                if(ans==words[j])count++;
            }
        }
        return count;
        
    }
};