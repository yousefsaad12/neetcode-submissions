class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        
        set<int>st;
        int ptr = 0, prevNum = -101;

        for(int & num : nums)
        {   
            if(prevNum != num)
            {
                nums[ptr++] = num;
                prevNum = num;
            }
        }

        return ptr;
    }
};

/*  
    my brute force idea
    my idea is just use a set and a pointer to each postion if we not see this value put it in right postion based
    on pointer else contunio till we found the right ones not in the set

    O(n) => time,  O(K) => memory

    another idea that O(1) => memory
    that we do not need the hole set, why ? cus its a sorted array i need only the prev value to check if its now or
    dublicated ones

    in this way we got O(n) => time, O(1) => memory
*/