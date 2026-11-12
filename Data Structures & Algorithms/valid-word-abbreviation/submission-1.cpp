class Solution {
public:
    bool validWordAbbreviation(string word, string abbr) {
        
        if(word == abbr) return true;

        int indexWord = 0, indexAbbr = 0;

        while(indexWord < word.size())
        {
            if(word[indexWord] == abbr[indexAbbr])
            {
                indexWord++, indexAbbr++;
            }

            else 
            {   
                string nums = "";

                while(isdigit(abbr[indexAbbr]) && indexAbbr < abbr.size()) nums += abbr[indexAbbr++];
                cout << nums << endl;

                if(nums[0] == '0') return false;

                int index = stoi(nums);

                indexWord += index;

                if(word[indexWord] != abbr[indexAbbr]) return false;
            }
        }

        return true;
    }
};