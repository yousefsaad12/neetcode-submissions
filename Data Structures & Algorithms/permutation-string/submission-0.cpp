class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        
        int n = s2.size();
        int m = s1.size();
        vector<int>freq1(26, 0), freq2(26, 0);

        for(char & c : s1) freq1[c - 'a']++;

        int start = 0, end = 0;

        while(end < n)
        {
            while(start < n && end - start >= m)
            {
                freq2[s2[start] - 'a']--;
                start++;
                bool flag = true;
                for(int i = 0; i < 26; i++) if(freq1[i] != freq2[i]) flag = false;
                
                if(flag) return true;
            }

            freq2[s2[end] - 'a']++;
            end++;
            bool flag = true;

            for(int i = 0; i < 26; i++) if(freq1[i] != freq2[i]) flag = false;

            if(flag) return true;
        }

        return false;
    }
};



/*
    brute force solution is to get all permutations in s1 then search if there any valid substring in s2
    
    i think here is O(!n) time O(n2) memory

    the easy one is to make sliding window on the s2 so we can find the perfect string 
    from start to end in maping way to see if its right or not

    s1 = "ab", s2 = "eidbaooo"

    Note : i think i do not know what is the permutation is



    "adc"
    "dcda"

    a d c    => freq1
    1 1 1

    d c
    2 1
*/