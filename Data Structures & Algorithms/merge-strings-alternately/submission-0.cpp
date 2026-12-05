class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        
        string result = "";

        int start1 = 0, start2 = 0;
        int n = word1.size(), m = word2.size();

        while(start1 < n && start2 < m)
        {
            result += word1[start1++]; 
            result += word2[start2++];
        } 
        
        while(start1 < n) result += word1[start1++];
        while(start2 < m) result += word2[start2++];

        return result;

    }

    /*
        i think of moving two pointers one in each word string in way
        first push from word1 then push from word2

        then we see if one of them which one of them not completed then we complated till the end

    */
};