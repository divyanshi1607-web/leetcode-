int maxProfit(int* prices, int pricesSize) {
    int minimumPrice = prices[0];
    int maxProfit = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] - minimumPrice > maxProfit) {
            maxProfit = prices[i] - minimumPrice;
        }
        if (prices[i] < minimumPrice) {
            minimumPrice = prices[i];
        }
    }
    return maxProfit;
}