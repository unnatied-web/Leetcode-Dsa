int maxProfit(int* prices, int pricesSize) {
      int totalProfit = 0;

    // Compare each day with the previous day
    for (int i = 1; i < pricesSize; i++) {
        // If today's price is higher than yesterday's, collect the gain
        if (prices[i] > prices[i - 1]) {
            totalProfit += prices[i] - prices[i - 1];
        }
    }

    return totalProfit;
}
