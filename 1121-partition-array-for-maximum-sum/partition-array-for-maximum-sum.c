int maxSumAfterPartitioning(int* arr, int arrSize, int k) {
    int dp[arrSize + 1];
    for (int i = 0; i <= arrSize; i++) {
        dp[i] = 0;
    }
    for (int i = 1; i <= arrSize; i++) {
        int maxVal = 0;
        for (int j = 1; j <= k && j <= i; j++) {
            if (arr[i - j] > maxVal) {
                maxVal = arr[i - j];
            }

            int sum = dp[i - j] + maxVal * j;

            if (sum > dp[i]) {
                dp[i] = sum;
            }
        }
    }
    return dp[arrSize];
}
