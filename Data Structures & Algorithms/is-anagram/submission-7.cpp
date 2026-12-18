class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;

        int characters[26];

        for(int i = 0; i < s.size(); i++){
            characters[s[i] - 'a']++;
            characters[t[i] - 'a']--;
        }

        for(int i = 0; i < 26; i++){
            if(characters[i] != 0) return false;
        }
        return true;
    }
};
