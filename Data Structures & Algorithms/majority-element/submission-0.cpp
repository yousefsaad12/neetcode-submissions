class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        unordered_map<int,int>unmp;
        int n = nums.size();
        for(int & val : nums) unmp[val]++;

        for(auto & it : unmp) if(it.second > n / 2) return it.first;

        return -1;
    }
};