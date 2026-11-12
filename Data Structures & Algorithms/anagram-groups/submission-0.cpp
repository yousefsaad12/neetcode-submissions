class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>map;
         vector<vector<string>>v;
        for(auto &s:strs){
            string t=s;
            sort(t.begin(),t.end());
            map[t].push_back(s);
        }
        for(auto &s:map){
          v.push_back(s.second);  
        }
       return v; 
    }
};