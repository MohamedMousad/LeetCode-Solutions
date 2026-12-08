class Solution {
public:
    long long maximumCoins(vector<vector<int>>& coins, int k) {
        long long ans = 0;
        sort(coins.begin(), coins.end());
        for (int pass = 0; pass < 2; pass++) {
            long long sum = 0; 
            for (long long l = 0, r = 0; l < coins.size(); l++) {
                while (r < coins.size() && coins[r][1] - coins[l][0] + 1 <= k) {
                    sum += (long long)coins[r][2] * (coins[r][1] - coins[r][0] + 1LL);
                    r++;
                }
                long long add = 0;
                if (r < coins.size()) {
                    long long sz = coins[r][0] - coins[l][0];
                    long long rem = max(0LL, k - sz); 
                    add = min((long long)coins[r][1] - coins[r][0] + 1LL, rem) * coins[r][2];
                }
                ans = max(ans, sum + add);
                if (r > l) sum -= (long long)coins[l][2] * (coins[l][1] - coins[l][0] + 1LL);
                else r = l + 1;
            }
            for (auto& c : coins) { swap(c[0], c[1]); c[0] = -c[0]; c[1] = -c[1]; }
            reverse(coins.begin(), coins.end());
        }
        return ans;
    }
};