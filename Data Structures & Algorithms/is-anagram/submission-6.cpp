class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;

        unordered_map<char, int> mp_s, mp_t;

        for(int i = 0; i < s.size(); i++){
            mp_s[s[i]]++;
            mp_t[t[i]]++;
        }

        for(auto& [k, v] : mp_s){
            if(mp_t[k] != v) return false;
        }

        return true;
    }
};
