class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        stack<int> mono_st;
        int n = temp.size();

        vector<int> result(n);

        for(int i = 0; i < n; i++){
            while(!mono_st.empty() && temp[mono_st.top()] < temp[i]){
                int idx = mono_st.top();
                result[idx] = i - idx;
                mono_st.pop();
            }

            mono_st.push(i);
        }

        return result;
    }
};
