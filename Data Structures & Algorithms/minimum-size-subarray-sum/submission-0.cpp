class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        
        int sum = 0, res = INT_MAX, n = nums.size();
        int start = 0, end = 0;

        while(end <= n)
        {   

            while(start < n && sum >= target)
            {
                res = min(res, end - start);
                sum -= nums[start];
                start++;
                if(sum >= target) res = min(res, end - start); 
            }
        
            if(end < n) sum += nums[end]; 
            end++;
        }

        return res == INT_MAX ? 0 : res;
    }
};


/*
    simplest way to solve is that we can brute force over all valid substring and return minimum length of them that
    is sum equal to target or bigger than its target

    i think we can use sliding windows in way to like getting the valid sum and if we been biger than the target
    then we need to shrink our window to see better ones and get the minimum valid windows based on the sum of it
    is equal to target or greater than it 

    we can store or map all the valid length and its sums then we get the minimum of them this also will be a valid
    ones

    i think we should try it in test case to see what is gooing on
                                *   )
    target = 7, nums = [2,3,1,2,4,3]

    sum = 7
    valid ans = 2

*/