class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        unordered_map<string, int>unmp;
        int n = strs.size();

        if(n == 1) return strs[0];

        for(int i = 0; i < n; i++)
        {
            string str = strs[i];
            int m = str.size();
            string search = "";
            for(int j = 0; j < m; j++)
            {
                search += str[j];
                unmp[search]++;
            }
        }

        int max = 0;
        string ans = "";

         for(auto & it : unmp) 
         {
            cout << it.first << " " << it.second << endl;
         }

        for(auto & it : unmp) 
        {
            if((it.second >= max && it.first.size() >= ans.size()) ||
              (it.second > max && it.first.size() <= ans.size()))
            {
                ans = it.first, max = it.second; // fligh 1
            }
        }

        if(max == 1) return "";

        return max != n ? "" : ans;
    }
};

