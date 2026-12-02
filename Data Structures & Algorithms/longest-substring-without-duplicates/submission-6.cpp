class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>seen;
        int l = 0;
        int len = 0;

        for(int r = 0; r < s.length(); r++)
        {
            while(seen.contains(s[r]))
            {
                seen.erase(s[l]);
                l++;
            }

            seen.insert(s[r]);

            int curr_window = r-l+1;
            len = max(curr_window,len);
        }

        return len;
    }
};
