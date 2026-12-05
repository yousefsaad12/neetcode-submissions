class Solution {
public:
    bool isPalindrome(string s) {
        
        string str = "";

        for(char & c : s)
        {   
            c = tolower(c);
            if(('a' <= c && c <= 'z') || isdigit(c)) str += c;
        }

        int start = 0, end = str.size() - 1;

        while(start <= end)
        {
            if(str[start] != str[end]) return false;

            start++, end--;
        } 

        return true;
    }

    /*
        i think the esay way to do this problem is just convert this string s removing all non-alphanumeric to be one valid string then using two pointer to check wether its palindrome or not
    */
};