class Solution {
public:
    int maxArea(vector<int>& height) {
        
        int n = height.size();
        int left = 0, right = n - 1;
        int maximum = 0;
        while(left < right)
        {   
            if(height[left] > height[right])
            {
                maximum = max(maximum, height[right] * (right - left));
                right--;
            }

            else
            {
                maximum = max(maximum, height[left] * (right - left));
                left++;
            }
        }

        return maximum;
    }
};

/*
    the idea of this problem is that we need to get the biggest rectangle that we can achive 
    so think of it like this to simplefy at ur self, 
    like in this example

    [1,8,6,2,5,4,8,3,7] => 49 why
    cuz he want to see the two most bigger and far from each other we can do so by using two pointer
       *             +
    [1,8,6,2,5,4,8,3,7]
    max = 49 
    in this way we can get the maximum in easy way and also with O(N)time and O(1) memory    
*/