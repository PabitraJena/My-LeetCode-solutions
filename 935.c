// 935. Knight Dialer

#define MOD 1000000007

int knightDialer(int n) {
    long long dp[10], next[10];

    for (int i = 0; i < 10; i++){
        dp[i] = 1;
    }

    for (int step = 1; step < n; step++){
        next[0] = (dp[4] + dp[6]) % MOD;
        next[1] = (dp[6] + dp[8]) % MOD;
        next[2] = (dp[7] + dp[9]) % MOD;
        next[3] = (dp[4] + dp[8]) % MOD;
        next[4] = (dp[0] + dp[3] + dp[9]) % MOD;
        next[5] = 0;
        next[6] = (dp[0] + dp[1] + dp[7]) % MOD;
        next[7] = (dp[2] + dp[6]) % MOD;
        next[8] = (dp[1] + dp[3]) % MOD;
        next[9] = (dp[2] + dp[4]) % MOD;

        for (int i = 0; i < 10; i++) {
            dp[i] = next[i];
        }
    }

    long long ans = 0;

    for (int i = 0; i < 10; i++){
        ans = (ans + dp[i]) % MOD;
    }

    return (int)ans;
}
