class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>s (nums.begin(), nums.end());
        
        int ans = 0;
        for(auto& num: nums){
            if(s.contains(num - 1)) continue;
            int length = 1;
            int target = num + 1;
            while(s.contains(target)){
                length++;
                target++;
            }
            ans = max(ans, length);
        }
        return ans;
    }
};
