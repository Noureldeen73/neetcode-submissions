class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temps) {
        int n = temps.size();

        stack<int> mono_st;

        vector<int> res(n);
        for (int i = 0; i < n; i++){
            while (!mono_st.empty() && temps[mono_st.top()] < temps[i]){
                int index = mono_st.top();
                res[index] = i - index;
                mono_st.pop();
            }

            mono_st.push(i);
        }

        return res;
    }
};
