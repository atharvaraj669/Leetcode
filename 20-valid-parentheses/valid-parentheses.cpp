class Solution {
public:
    bool isValid(string s) {
        stack<char> valid;
        int len=s.length();
    
        for(int i=0;i<len;i++)
        {
           
            if(s[i]=='('||s[i]=='{'||s[i]=='[')
            valid.push(s[i]);
            else if(valid.empty())
            return false;
            else if(s[i]==')'&&valid.top()!='(')
            return false;
            else if(s[i]=='}'&&valid.top()!='{')
            return false;
            else if(s[i]==']'&&valid.top()!='[')
            return false;
            else if(!valid.empty())
            valid.pop();

        }
        return valid.empty();
    }
};