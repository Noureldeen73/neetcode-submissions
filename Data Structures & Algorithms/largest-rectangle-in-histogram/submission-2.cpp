class Solution {
   public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();

        stack<pair<int, int>> mono_st;
        int left = 0;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            left = i;
            if (!mono_st.empty() && heights[i] > mono_st.top().second) {
                mono_st.push(make_pair(i, heights[i]));
            } else {
                while (!mono_st.empty() && heights[i] < mono_st.top().second) {
                    auto [idx, height] = mono_st.top();
                    int area = (i - idx) * height;
                    ans = max(ans, area);
                    left = idx;
                    mono_st.pop();
                }
                mono_st.push(make_pair(left, heights[i]));
            }
        }
        while (!mono_st.empty()) {
            auto [idx, height] = mono_st.top();
            int area = (n - idx) * height;
            ans = max(ans, area);
            mono_st.pop();
        }
        return ans;
    }
};
