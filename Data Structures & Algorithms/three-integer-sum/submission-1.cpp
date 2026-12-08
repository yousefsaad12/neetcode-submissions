
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        int n = nums.size();
        vector<vector<int>> result;

        for(int i = 0; i < n; i++)
        {
            if(i > 0 && nums[i] == nums[i - 1])
                continue;

            if(nums[i] > 0)
                break;

            int num1 = nums[i];

            int left = i + 1, right = n - 1;

            while(left < right)
            {
                long long sum = (long long)nums[left] + nums[right] + num1;

                if(sum == 0)
                {
                    result.push_back({num1, nums[left], nums[right]});

                    left++;
                    while(left < right && nums[left] == nums[left - 1])
                        left++;

                    right--;
                    while(left < right && nums[right] == nums[right + 1])
                        right--;
                }
                else if(sum < 0)
                    left++;
                else
                    right--;
            }
        }

        return result;
    }
};
