class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        sort(nums.begin(), nums.end());
        int n = nums.size();
        set<vector<int>>result;
        vector<vector<int>>res;
        for(int i = 0; i < n; i++)
        {   
            if(i > 0 && nums[i] == nums[i - 1]) continue;
            int num1 = nums[i];

            for(int j = i + 1; j < n; j++)
            {
                if(j > i + 1 && nums[j] == nums[j - 1]) continue;
                int num2 = nums[j];
                int left = j + 1, right = n - 1;

                while(left <= right)
                {   
                    int mid = left + (right - left) / 2;
                    long long sum = num1 + num2 + nums[mid];

                    if(sum == 0) result.insert({num1, num2, nums[mid]}), left = mid + 1;
    
                    else if(sum < 0) left = mid + 1;

                    else right = mid - 1;
                }

            }
        }

        for(auto & it : result) res.push_back(it);
        return res;
    }

    /*  

        i think first we should sort the hole array then makeing it as two nested loops 
        then binary search for the third number we can handle the duplicates be moving in every step to find the valid next number or using set for simplisty

        i solve the idea but i need hint for missing of moving the pointer of binary search when we found sum = 0
        also i know that we need to move the i and j to avoid duplicates and i try to make it but not worked with me
        also i miss to making the moving of left and right to avoid duplicates also 
        this will make us not use set at all 

        O(n2 * log n) => time, O(n) => memory for answer
        there also better answer of two pointer approch better than that i did

    */
};