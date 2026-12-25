class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();

        stack<int> mono_st;
        vector<int> ans(n);
        for(int i = 0; i < n; i++){
            while(!mono_st.empty() && temperatures[mono_st.top()] < temperatures[i]){
                int idx = mono_st.top();
                ans[idx] = i - idx;
                mono_st.pop();
            }
            mono_st.push(i);
        }
        return ans;
    }
};
