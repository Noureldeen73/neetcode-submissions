class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> s(nums.begin(), nums.end());

        int ans = 0;

        for(auto& num: s){
            if(s.contains(num - 1)){
                continue;
            }
            int start = num;
            while(s.contains(start)){
                start++;
            }
            ans = max(ans, start - num);
        }

        return ans;
    }
};
