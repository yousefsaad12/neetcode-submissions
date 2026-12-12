class Solution {
public:

    int maxProfit(vector<int>& prices) {
        
        int minimum = INT_MAX;
        int maxProfit = 0;

        for(int & p : prices)
        {
            minimum = min(minimum, p);
            maxProfit = max(maxProfit, p - minimum);

        }

        return maxProfit;
    }
};


/*
    i think that we can handle this by dp cuz its not avois to me how to solve it in sliding window way
    for this we just have like two option buy it or sell it but we must sell if we also buy,

    i switch my idea to simpler one as to keep track of the minimum as we go
    and the difference from the minimum and the current number this aslo will handle that we buy it
    before selling it
    
    i think this approch named khaden algorthim
    Note: got accapted but i think complicated the idea so much,
    O(n) time, O(1) memory

    [7,1,5,3,6,4]
    min = 1
    maxProfit = 5
*/