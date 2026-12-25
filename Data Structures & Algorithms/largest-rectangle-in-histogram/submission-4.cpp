class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<pair<int, int>> st;
        int n = heights.size();
        int area = 0;

        for (int i = 0; i < n; i++){
            int start = i;
            while (!st.empty() && st.top().second > heights[i]){
                auto [s, h] = st.top();
                st.pop();
                area = max(area, (i - s) * h);
                start = s;
            }
            st.push(make_pair(start, heights[i]));
        }

        while(!st.empty()){
            auto [s, h] = st.top();
            st.pop();
            area = max(area, (n - s) * h);
        }

        return area;
    }
};
