class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        
        int n = nums.size();
        k = k % n;
     
        vector<int>res;
        int end = n - k;
        while(end < n) res.push_back(nums[end++]);

        for(int i = 0; i < n - k; i++) res.push_back(nums[i]);

        for(int i = 0; i < n; i++) nums[i] = res[i];
    }

    /*

        i think of making modules of the k with the size to determin how much steps we will have 

        like if k up to 10 and size 7 then actull steps is 3 why this correct 
        cuz if we make 7 step then the array will return to actull shape at the gevin

        so we make then the 3 steps then we get the originl ones

    */
};