class Solution {
public:
    int search(vector<int>& nums, int target) {
        return (firstOccurrence(nums, target));
    }

    int firstOccurrence(vector<int>& nums, int target){
        int n = nums.size();

        int l = 0, r = n - 1;

        int ans = -1;

        while(l <= r){
            int mid = (r - l) / 2 + l;
            if(target < nums[mid]){
                r = mid - 1;
            }else if(target > nums[mid]){
                l = mid + 1;
            }
            else{
                ans = mid;
                r = mid - 1;
            }
        }

        return ans;
    }
};
