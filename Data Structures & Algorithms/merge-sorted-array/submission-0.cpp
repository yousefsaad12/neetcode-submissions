class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        
        int start1 = 0, start2 = 0;
        int secondHalf = m;

        while(start1 < m && start2 < n)
        {
            if(nums1[start1] <= nums2[start2]) start1++;

            else 
            {
                int temp = nums1[start1];
                nums1[start1] = nums2[start2];
                nums1[secondHalf++] = temp;
                start2++;
            }
        }

        while(start2 < n) nums1[secondHalf++] = nums2[start2++];
        sort(nums1.begin(), nums1.end());
    }

    /*
        the idea so simple we just have two pointer one in nums1 and the other in nums2
        we will  iterate over them then we put the smaller one in its valid postion and the other
        to the first zeros postion and keep going like this

        i think i found i away to solve it by sorting them after add them togther but this not the optimal answer 
        at all this is O(N+mlogn + m) 
        solved in 22 min
    */
};