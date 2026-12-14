/* 121. Best Time to Buy and Sell Stock
 * Approach: Running minimum price
 */

int maxProfit(int* prices, int n) {
    int cheapest = prices[0];
    int best = 0;
    for (int i = 1; i < n; ++i) {
        int profit = prices[i] - cheapest;
        if (profit > best) {
            best = profit;
        }
        if (prices[i] < cheapest) {
            cheapest = prices[i];
        }
    }
    return best;
}
