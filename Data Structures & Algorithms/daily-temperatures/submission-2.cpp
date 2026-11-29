class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> monost;
        int n = temperatures.size();
        vector<int> ans(n, 0);
        for(int i = 0; i < n; i++){
            while(!monost.empty()){
                if(temperatures[i] > temperatures[monost.top()]){
                    ans[monost.top()] = i - monost.top();
                    monost.pop();
                }else{
                    break;
                }
            }
            monost.push(i);
        }

        return ans;
    }
};
