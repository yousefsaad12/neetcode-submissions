class Solution {
private: 
bool isPalindrome(string s, int left, int right)
{
    while(left <= right)
    {
        if(s[left] != s[right]) return false;

        left++, right--;
    }

    return true;
}
public:
    bool validPalindrome(string s) {
        int n = s.size();
        int left = 0, right =  n  - 1;
        int cnt = 0;

        while(left <= right)
        {   
            if(s[left] != s[right]) return isPalindrome(s, left + 1, right) || isPalindrome(s, left, right - 1);
                
            left++, right--;
        }

        return true;
    }

    /*
        i think of counting how many false we have to check wether if we remove it will be palindrome or not

        i think if we have more than 1 false we can not change it its will be false, aslo it can be 2 false but if there are after each other with same charcters

        i think i get the idea but miss some test cases to handle it, and i not get the idea in my head of making two while palindrome to check them as stand alone string for every unvalid substring;
        faild to get it accapted but i get 470 test from 480 test

        
    */
};