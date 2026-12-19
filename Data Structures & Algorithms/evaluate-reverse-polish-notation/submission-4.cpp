class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(auto& token : tokens){
            if (token[0] >= '0' && token[0] <= '9' || token.size() > 1){
                st.push(stoi(token));
            }else{
                int second = st.top();
                st.pop();
                int first = st.top();
                st.pop();
                switch(token[0]){
                    case '+' : st.push(first + second);break;
                    case '-' : st.push(first - second);break;
                    case '*' : st.push(first * second); break;
                    case '/' : st.push(first / second);
                }
            }
        }
        return st.top();
    }
};
