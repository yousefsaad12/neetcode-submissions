class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>unmp;

        for(int i = 0; i < nums.size(); i++)
        {
            int searchValue = target - nums[i];

            if(unmp.count(searchValue) > 0) return {unmp[searchValue], i};

            unmp[nums[i]] = i;
        }

        return {};
    }
};
