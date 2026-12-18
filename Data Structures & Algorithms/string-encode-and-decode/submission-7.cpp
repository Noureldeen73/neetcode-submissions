class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded = "";

        for(auto& str: strs){
            encoded += to_string(str.size()) + "#" + str;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;

        string number = "";
        for(int i = 0; i < s.size(); i++){
            if(s[i] != '#'){
                number += s[i];
            }else{
                int n = stoi(number);
                string str = s.substr(i + 1, n);
                decoded.push_back(str);
                i += n;
                number = "";
            }
        }
        return decoded;
    }
};
