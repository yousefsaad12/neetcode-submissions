class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int>unmp;
        int n = nums.size();
        for(int i = 0; i < n; i++)
        {
            if(unmp.count(nums[i]) > 0)
            {
                int diff = i - unmp[nums[i]];
                if(diff <= k) return true;
            }

            unmp[nums[i]] = i;
        }

        return false;
    }
};

/*
    i think of making unordered map then check the every element and its occerenc if the diff location of them
    less than k then we return true;

    for example
    [1,2,3,1], k = 3  
    1 => 0        
    2 => 1
    3 => 2
    so once i see the 1 again i calculate the difference of them then if its less k then true 
    else change the old postion to new one

    O(N) time, O(n) memory
*/