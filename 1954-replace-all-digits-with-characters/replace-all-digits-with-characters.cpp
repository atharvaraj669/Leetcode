class Solution {
public:
    string replaceDigits(string s) {
        int ch = 0;
        int num = 1;
        int len=s.length();
        while(num<len)
        {
            char temp=s[ch];
            int nums= s[num]-'0';
            for(int i=0;i<nums;i++)
                temp++;
            s[num]=temp;
            ch=ch+2;
            num=num+2;    
        }
         return s;
    }
   
};