class Solution {
public:
    bool isValid(string s) {
        unordered_map<char, char> need = {{')', '('}, {']', '['}, {'}', '{'}};
        stack<char> st;
        for(auto& c : s){
            if(need.count(c) == 0){
                st.push(c);
            }else{
                if(st.empty() || need[c] != st.top()) return false;
                st.pop();
            }
        }
        return st.empty();
    }
};
