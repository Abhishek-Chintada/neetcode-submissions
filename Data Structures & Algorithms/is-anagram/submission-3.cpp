class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) {
            return false;
        }
        unordered_map<char, int> charMap;
        for(char ch : s) {
            charMap[ch]++;
        }
        for(char ch : t) {
            if(!charMap.contains(ch) || charMap[ch] == 0)  {
                return false;
            }
            charMap[ch]--;
        }
        return true;
    }    
};
