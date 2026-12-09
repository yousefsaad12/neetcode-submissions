class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
    
        int boats = 0, n = people.size();
        sort(people.begin(), people.end());

        int left = 0, right = n - 1;
        
        while(left <= right)
        {
            if(people[left] + people[right] <= limit) left++, right--, boats++;

            else right--, boats++;
        }

        return boats;
    }
};

/*
    i think of it more gready way that we can sort people by there wights
    then based on our limit if we reach it then we count a boat for example
    note : i do not read the constrains carffuly about maximum number of peoples in boats is two
    
    cuz of this greedy will not be possible, then we need to use two pointer, in way to be sorted array and
    check if left + right <= limit, then we move both sides and add boat for them
    else we can add boat for the right only and move it cuz its the problem here
    solved and get accapted in O(nlogn) time O(1) memory
    [3,2,2,1] => [1 2 2 3]  limit = 3
    wight =  , count = 1
    if(wight + nums[i] > limit)
    count++, wight = nums[i];
    
    else wight += nums[i];



    [3 3 4 5] limit = 5
    4
    [1 3 4 7 8] limit = 9
    3
*/