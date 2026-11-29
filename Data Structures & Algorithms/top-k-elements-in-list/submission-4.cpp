class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();

        vector<vector<int>> buckets(n + 1);
        unordered_map<int, int> mp;

        for(auto& num : nums){
            mp[num]++;
        }

        for(auto p : mp){
            buckets[p.second].push_back(p.first);
        }


        vector<int> ans;
        for(int i = n; i > 0; i--){
            for(int j = 0; j < buckets[i].size();j++){
                ans.push_back(buckets[i][j]);
                if(ans.size() == k){
                    break;
                }
            }
            if(ans.size() == k){
                break;
            }
        }

        return ans;
    }
};
