class Solution {
public:
    int firstMatchingIndex(string s) {
        
        int f=0;
        int l=s.length()-1;
        while(f<=l)
        {
           if(s[f]==s[l])
           return f;
           f++;
           l--;
        }
        return -1;
    }
};