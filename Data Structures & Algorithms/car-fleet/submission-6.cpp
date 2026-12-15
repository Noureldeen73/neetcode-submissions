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

        vector<double> etas;
        for(int i = 0; i < n; i++){
            int dist = target - vp[i].first;
            double eta = double(dist) / double(vp[i].second);
            etas.push_back(eta);
        }

        int ans = 1;
        double last_eta = etas[0];
        for(int i = 1; i < n; i++){
            cout << etas[i] << " " << last_eta << endl;
            if(etas[i] > last_eta){
                ans++;
                last_eta = etas[i];
            }
        }
        return ans; 

    }
};
