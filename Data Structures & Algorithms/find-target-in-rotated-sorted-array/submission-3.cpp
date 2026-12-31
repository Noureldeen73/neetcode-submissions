class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();

        int l = 0, r = n - 1;
        int idx = 0;

        while (l <= r){
            if (nums[l] < nums[r]){
                if(nums[l] < nums[idx]){
                    idx = l;
                }
                break;
            }
            int mid = (r - l) / 2 + l;
            if(nums[mid] < nums[idx]){
                idx = mid;
            }

            if(nums[l] <= nums[mid]){
                l = mid + 1;
            }else{
                r = mid - 1;
            }
        }
        if (nums[0] <= target &&  idx - 1 >= 0 && target <= nums[idx - 1]){
            return binary_search(0, idx - 1, target, nums);
        }
        return binary_search(idx, n - 1, target, nums);
    }

    int binary_search(int l, int r, int target, vector<int>& nums){
        int ans = -1;
        while (l <= r){
            int mid = (r - l) / 2 + l;
            if(nums[mid] == target){
                return mid;
            }

            if(nums[mid] < target){
                l = mid + 1;
            }else{
                r = mid - 1;
            }
        }
        return ans;
    }
};
