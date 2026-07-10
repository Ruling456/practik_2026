#include <iostream>
#include <vector>
#include <algorithm>


int main(){
    int n;
    std::cin >> n;


    std::vector<std::vector<short>> cost(n, std::vector<short>(n));
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            std::cin >> cost[i][j];
        }
    }

    std::vector<std::vector<long long>> dp(1 << n, std::vector<long long>(n, 0));

    for (int i = 0; i < n; i++){
        dp[1 << i][i] = 1;
    }


    for (int mask = 1; mask < (1 << n); mask++){
        for (int j = 0; j < n; j++){
            if (dp[mask][j] == 0) continue;
            for (int k = 0; k < n; k++){
                if (cost[j][k] == 0) continue;
                if ((mask & (1 << k)) == 0){
                    int next_mask = mask | (1 << k);
                    dp[next_mask][k] += dp[mask][j];
                }
            }
        }
    }

    long long ans = 0;
    int max_mask = (1 << n) - 1;

    for (int i = 0; i < n; i++) {
        ans += dp[max_mask][i];
    }
    std::cout << ans;

    return 0;
}