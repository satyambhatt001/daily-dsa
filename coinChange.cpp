// LeetCode 322. Coin Change
// Given coin denominations and a target amount, return the fewest coins
// needed to make that amount, or -1 if it cannot be made.
//
// Approach: bottom-up DP. dp[a] = min coins to make amount a.
// dp[0] = 0; for every amount, try each coin and take the best.
// Time: O(amount * n)   Space: O(amount)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        const int INF = amount + 1;          // more than any valid answer
        vector<int> dp(amount + 1, INF);
        dp[0] = 0;

        for (int a = 1; a <= amount; a++) {
            for (int c : coins) {
                if (c <= a && dp[a - c] + 1 < dp[a]) {
                    dp[a] = dp[a - c] + 1;
                }
            }
        }
        return dp[amount] == INF ? -1 : dp[amount];
    }
};

int main() {
    Solution s;
    vector<int> c1 = {1, 2, 5};
    vector<int> c2 = {2};
    vector<int> c3 = {1};

    cout << s.coinChange(c1, 11) << endl;  // 3  (5 + 5 + 1)
    cout << s.coinChange(c2, 3) << endl;   // -1
    cout << s.coinChange(c3, 0) << endl;   // 0
    return 0;
}
