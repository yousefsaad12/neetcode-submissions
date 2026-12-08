class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        vector<vector<int>> result;

        for(int i = 0; i < n; i++)
        {
            if(i > 0 && nums[i] == nums[i - 1])
                continue;

            int num1 = nums[i];

            for(int j = i + 1; j < n; j++)
            {   
                if(j > i + 1 && nums[j] == nums[j - 1])
                continue;

                int num2 = nums[j];

                int left = j + 1, right = n - 1;

            while(left < right)
            {
                long long sum = (long long)nums[left] + nums[right] + num1 + num2;

                if(sum == target)
                {
                    result.push_back({num1, num2, nums[left], nums[right]});

                    left++;
                    while(left < right && nums[left] == nums[left - 1])
                        left++;

                    right--;
                    while(left < right && nums[right] == nums[right + 1])
                        right--;
                }
                else if(sum < target)
                    left++;
                else
                    right--;
            }
            }
            
        }

        return result;
    }
};

/*

    same idea and its i think easy for me 
*/