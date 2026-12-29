class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();

        int l = 0, r = n - 1, maxL = height[l], maxR = height[r];

        int ans = 0;
        while (l < r){
            if (maxL < maxR){
                l++;
                maxL = max(maxL, height[l]);
                ans += maxL- height[l];
            }else{
                r--;
                maxR = max(maxR, height[r]);
                ans += maxR - height[r];
                
            }
        }

        return ans;
    }
};
