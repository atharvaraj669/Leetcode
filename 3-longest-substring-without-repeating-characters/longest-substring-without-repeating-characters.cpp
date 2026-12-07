class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        set<char> window;
        int left = 0;
        int maxLen = 0;

        for (int right = 0; right < s.size(); right++) {
            // If s[right] is already in the set, shrink window from the left
            while (window.find(s[right]) != window.end()) {
                window.erase(s[left]);
                left++;
            }
            
            // Add current character and update max length
            window.insert(s[right]);
            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};