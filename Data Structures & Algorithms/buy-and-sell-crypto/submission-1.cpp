class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int left=0;
        int maxp=0;
        for(int right=1;right<n;right++){
            if(prices[right]<prices[left]){
                left=right;
            }
            else{
                maxp=max(maxp,prices[right]-prices[left]);
            }
        }
        return maxp;
    }
};
