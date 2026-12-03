class Solution {
public:
    int lengthOfLastWord(string s) {
        int len = s.length();
        int temp = len-1;
        int count = 0;
        while(s[temp]==' ')
        {
            temp--;
        }
        while(temp>=0&&s[temp]!=' ')
        {
          count++;
          temp--;
        }
        return count;
    }
};