class Solution {
public:
    void reverseString(vector<char>& s) {
        
        int n = s.size();

        for(int i = 0; i < n / 2; i++) swap(s[i], s[n - i - 1]);
    }

    /*
        we have like two options 
        to use a reverse function, or two pointer approch
        all of them is O(1) Memory
    */
};