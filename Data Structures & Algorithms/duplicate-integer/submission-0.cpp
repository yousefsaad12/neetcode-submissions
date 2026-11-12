class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
        set<int>st;
        for(int & val : nums) st.insert(val);

        return nums.size() - st.size() == 0 ? false : true;
    }
};