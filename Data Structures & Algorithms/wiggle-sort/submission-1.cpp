class Solution {
public:
    void wiggleSort(vector<int>& nums) {
    
        int n = nums.size();

        for(int i = 0; i < n - 1; i++)
        {
            if(i % 2 == 0 && nums[i] > nums[i + 1]) swap(nums[i], nums[i + 1]);

            else if(i % 2 == 1 && nums[i] < nums[i + 1]) swap(nums[i], nums[i + 1]);
              
        
        }
        
    }
};
/// [3,5,2,1,6,4]
 // 1 2 3 4 5 6
 // 1 3 2 5 4 6 
 // 1 6 2 5 3 4

// 6 6 5 6 3 8
// 3 5 6 6 6 8

// 3 

