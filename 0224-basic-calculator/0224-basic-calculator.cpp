class Solution {
public:
    int calculate(string s) {
        int n=s.length();
        stack<int>st;
        long number=0;
        int result=0;
        int sign=1;
        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                number=number*10+(s[i]-'0');

            }
            else if(s[i]=='+'){
                result+=number*sign;
                number=0;
                sign=1;
            }
            else if(s[i]=='-'){
                result+=number*sign;
                number=0;
                sign=-1;
            }
            else if(s[i]=='('){
                st.push(result);
                st.push(sign);
               // number=0;
                result=0;
                number=0;
                sign=1;
            }
            else if(s[i]==')'){
                result+=number*sign;
                number=0;
                int st_sign=st.top();
                st.pop();
                int last_result=st.top();
                st.pop();
                result*=st_sign;
                result+=last_result;
            }
        }
        result+=number*sign;
        return result;
        
    }
};