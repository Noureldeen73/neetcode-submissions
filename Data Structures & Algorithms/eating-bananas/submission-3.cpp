class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();

        int l = 1, r = *max_element(piles.begin(), piles.end());
        int ans = -1;
        while(l <= r){
            unsigned int mid = (r - l) / 2 + l;
            unsigned int hours = 0;
            for(int i = 0; i < n; i++){
                hours += ceil(double(piles[i]) / mid);
            }
            if(hours > h){
                l = mid + 1;
            }else{
                ans = mid;
                r = mid - 1;
            }
        }
        return ans;
    }
};
