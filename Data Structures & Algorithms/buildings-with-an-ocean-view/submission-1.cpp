class Solution {
public:
    vector<int> findBuildings(vector<int>& heights) {
        
        int n = heights.size();
        vector<int>maximum(n, 0), res;
        maximum[n - 1] = heights[n - 1];
        for(int i = n - 2; i >= 0; i--)
        {
            maximum[i] = max(maximum[i + 1], heights[i]);
        }

        for(int i = 0; i < n; i++) cout << heights[i] << " ";

        cout << endl;

        for(int i = 0; i < n; i++) cout << maximum[i] << " ";

        cout << endl;

        
        for(int i = 0; i < n - 1; i++)
        {
            if(heights[i] > maximum[i + 1]) res.push_back(i);
        }

        res.push_back(n - 1);

        //reverse(res.begin(), res.end());
        return res;
    }
};