class Solution {
   public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();

        stack<pair<int, int>> mono;

        int ans = 0;
        for (int i = 0; i < n; i++) {
            int start = i;
            while (!mono.empty() && heights[i] < mono.top().second) {
                auto [begin, h] = mono.top();
                mono.pop();
                start = begin;
                ans = max(ans, (i - begin) * h);
            }
            mono.push(make_pair(start, heights[i]));
        }

        while (!mono.empty()) {
            auto [begin, h] = mono.top();
            mono.pop();
            ans = max(ans, (n - begin) * h);
        }
        return ans;
    }
};
