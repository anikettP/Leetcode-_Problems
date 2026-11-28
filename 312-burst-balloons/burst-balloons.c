
#include <stdlib.h>

int maxCoins(int* nums, int numsSize) {
    int n = numsSize + 2;

    int a[n];
    int dp[n][n];

    a[0] = 1;
    a[n - 1] = 1;

    for (int i = 1; i < n - 1; i++) {
        a[i] = nums[i - 1];
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            dp[i][j] = 0;
        }
    }

    for (int len = 1; len <= numsSize; len++) {
        for (int l = 1; l <= n - len - 1; l++) {
            int r = l + len - 1;

            for (int k = l; k <= r; k++) {
                int coins = dp[l][k - 1]
                          + dp[k + 1][r]
                          + a[l - 1] * a[k] * a[r + 1];

                if (coins > dp[l][r]) {
                    dp[l][r] = coins;
                }
            }
        }
    }

    return dp[1][n - 2];
}
