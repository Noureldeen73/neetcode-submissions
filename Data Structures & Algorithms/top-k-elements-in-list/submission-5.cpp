class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        vector<vector<int>> buckets(n + 1);
        unordered_map<int, int> mp;

        for(auto& num: nums){
            if(mp.count(num) > 0){
                mp[num]++;
            }else{
                mp.insert({num, 1});
            }
        }

        for(auto& [k, v]: mp){
            buckets[v].push_back(k);
        }
        vector<int> ans;
        for(int i = n; i >= 0; i--){
            for(auto& num: buckets[i]){
                ans.push_back(num);
                if (ans.size() == k){
                    return ans;
                }
            }
        }
        return ans;
    }
};
