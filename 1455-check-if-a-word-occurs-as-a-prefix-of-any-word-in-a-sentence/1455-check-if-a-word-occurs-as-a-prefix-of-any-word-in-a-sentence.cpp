class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        int n=sentence.size();
        int word=1;
        string ans="";
        for(char c:sentence){
            if(c==' '){
                if(ans.find(searchWord)==0)return word;
                ans="";
                word++;
                
            }else{
                ans+=c;
            }


        }
        if(ans.find(searchWord)==0)return word;

        return -1;
    }
};