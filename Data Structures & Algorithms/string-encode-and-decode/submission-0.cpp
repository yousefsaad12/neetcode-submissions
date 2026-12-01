class Solution {
public:

    string encode(vector<string>& strs) {

        int n = strs.size();
        string ans = "";

        for(int i = 0; i < n; i++)
            ans += strs[i] + ' ';

        return ans;
    }

    vector<string> decode(string s) {
        vector<string> strs;

        int n = s.size();
        string ans = "";

        for(int i = 0; i < n; i++)
        {
            if(s[i] != ' ')
                ans += s[i];

            else 
            {
                strs.push_back(ans);
                ans = "";
            }
            
        }

        return strs;
    }
};
