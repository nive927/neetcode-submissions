class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int left=0;
        int ans=0;

        for(int right=0; right<prices.size(); right++) {
            

            while(left < prices.size() && prices[right] < prices[left]) {
                left++;
            }

            ans = max(ans, prices[right] - prices[left]);

        }

        return ans;
        
    }
};
