class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();

        int l = 0, r = n - 1;
        int ans = nums[l];

        while (l <= r){
            if (nums[l] < nums[r]){
                return min(ans, nums[l]);
            }

            int mid = (r - l) / 2 + l;
            ans = min(ans, nums[mid]);

            if(nums[l] <= nums[mid]){
                l = mid + 1;
            }else{
                r = mid - 1;
            }
        }

        return ans;
    }
};
