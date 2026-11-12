class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        
        vector<int> arr1 = nums, arr2 = nums;

        sort(arr2.begin(), arr2.end());
        sort(arr1.begin(), arr1.end(), greater<int>());

        int index1 = 0, index2 = 0;
        
        for(int i = 0; i < nums.size(); i++) 
        {
            if(i % 2 != 0) nums[i] =arr1[index1++];

            else nums[i] = arr2[index2++];
        }
        
    }
};
/// [3,5,2,1,6,4]
 // 1 2 3 4 5 6
 // 1 6 2 5 3 4

// 6 6 5 6 3 8
// 3 5 6 6 6 8

// 3 

