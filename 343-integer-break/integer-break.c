
int integerBreak(int n) {
    int dp[n + 1];

    for (int i = 0; i <= n; i++) {
        dp[i] = 0;
    }

    dp[1] = 1;

    for (int i = 2; i <= n; i++) {
        for (int j = 1; j < i; j++) {
            int remaining = i - j;
            int product = j * remaining;

            if (j * dp[remaining] > product) {
                product = j * dp[remaining];
            }

            if (product > dp[i]) {
                dp[i] = product;
            }
        }
    }

    return dp[n];
}
