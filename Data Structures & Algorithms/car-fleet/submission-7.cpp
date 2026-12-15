class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> vp;
        int n = position.size();

        for(int i = 0; i < n; i++){
            vp.push_back(make_pair(position[i], speed[i]));
        }
        sort(vp.begin(), vp.end(), [](const auto& a, const auto&b){
            return a.first > b.first;
        });

        int ans = 0;
        double last_eta = 0;
        for(int i = 0; i < n; i++){
            double distance = target - vp[i].first;
            double eta = double(distance) / double(vp[i].second);
            if(eta > last_eta){
                ans++;
                last_eta = eta;
            }
        }
        return ans; 

    }
};
