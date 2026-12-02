// LeetCode 121 - Best Time to Buy and Sell Stock
// Buy once, then sell on a later day. Find the largest possible profit.

int maxProfit(int* prices, int pricesSize)
{
    if (pricesSize == 0) {
        return 0;
    }

    int minimumPrice = prices[0];
    int bestProfit = 0;

    for (int i = 1; i < pricesSize; i++) {
        // Update the lowest price seen so far.
        if (prices[i] < minimumPrice) {
            minimumPrice = prices[i];
        }

        // Try selling today after buying at the lowest earlier price.
        int profitToday = prices[i] - minimumPrice;

        if (profitToday > bestProfit) {
            bestProfit = profitToday;
        }
    }

    return bestProfit;
}
