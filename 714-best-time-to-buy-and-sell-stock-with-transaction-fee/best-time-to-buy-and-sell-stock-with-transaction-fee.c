int maxProfit(int* prices, int pricesSize, int fee) {
    int cash=0;
    int hold=-prices[0];

    for (int i = 1; i < pricesSize; i++) {
        int prevCash = cash;

        if (hold + prices[i] - fee > cash)
            cash = hold + prices[i] - fee;

        if (prevCash - prices[i] > hold)
            hold = prevCash - prices[i];
    }

    return cash;
}
