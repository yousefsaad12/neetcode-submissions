class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        
        int n = numbers.size();
        int left = 0, right = n - 1;

        while(left < right)
        {
            int sum = numbers[left] + numbers[right];

            if(sum == target) return {left + 1, right + 1};

            else if(sum < target) left++;

            else right--;
        }

        return {};
    }

    /*
        so based on it is a sorted array we can achive something that can be useful
        that we have two pointer one from the left other from right

        then we sum this numbers and check if we get the target if its not then see if its bigger than target
        then we move the right ones to decreses the sum, else we move the left to increase it if needed

        O(n) => time, O(1) => memory
    */
};