class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int fleets = 0;
        int n = position.size();
        vector<pair<int, int>> vp;

        for (int i = 0; i < n; i++){
            vp.push_back(make_pair(position[i], speed[i]));
        }

        sort(vp.begin(), vp.end(), [](const auto& a , const auto&b){
            return a.first > b.first;
        });

        double last_rate = 0.0;
        for(int i = 0; i < n; i++){
            double rate = (target - vp[i].first) /  double(vp[i].second) ;
            if(rate > last_rate){
                fleets++;
                last_rate = rate;
            }
        }

        return fleets;
    }
};
