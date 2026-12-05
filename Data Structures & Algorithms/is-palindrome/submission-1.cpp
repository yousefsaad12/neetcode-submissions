class Solution {

private:
  bool alphaNum(char c) {
        return (c >= 'A' && c <= 'Z' ||
                c >= 'a' && c <= 'z' ||
                c >= '0' && c <= '9');
    } 

public:
    bool isPalindrome(string s) {
          

        int start = 0, end = s.size() - 1;

        while(start <= end)
        {   
            while(start < end && !alphaNum(s[start])) start++;
            while(start < end && !alphaNum(s[end])) end--;

            if(tolower(s[start]) != tolower(s[end])) return false;

            start++, end--;
        } 

        return true;
    }

    /*
        i think the esay way to do this problem is just convert this string s removing all non-alphanumeric to be one valid string then using two pointer to check wether its palindrome or not,

        there also a better way to make it as O(1) memory complixty to use the same array with out creating new one 
    */
};