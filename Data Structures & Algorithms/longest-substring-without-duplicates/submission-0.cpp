class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        int n = s.size();
        int start = 0, end = 0;
        unordered_set<char>st;
        int result = 0;
        while(start < n)
        {
            while(end < n && st.count(s[end]) == 0) st.insert(s[end++]);

            result = max(result, end - start);
            st.erase(s[start++]);
        }

        return result;
    }
};


/*  
    the idea is so simple we can using sliding windows to move and unordered_set to check the uniqunies of our
    substring, and we will keep dropping and moving be our start till we all uninq and not have duplicates in
    our set then we will growing our substring like think about it in way of growing and shriniking substring
    based on uniquens of it

    this will be time O(n), memory O(n);

    abcabcbb
    abcabcb 
*/