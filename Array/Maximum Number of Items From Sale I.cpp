class Solution {
public:
    int helper(int ind, int bud, vector<vector<int>>& items, int& n,
     vector<int>& first, bool activated, vector<vector<array<int,2>>>& dp) {
        int price = items[ind][1];
        if (ind == 0) {
            if (price <= bud) {
                if (!activated) {
                    return first[ind] + ((bud - price) / price);
                }
                else return (bud - price) / price;
            }
            else return 0;
        }

        if(dp[ind][bud][activated]!=-1) return dp[ind][bud][activated];

        int nt = helper(ind - 1, bud, items, n, first, false, dp);
        int t = INT_MIN;

        if (price <= bud) {
            if (!activated) {
                // fresh
                t = first[ind] + helper(ind, bud - price, items, n, first, true, dp);
                //mp.erase(ind);
            } else
                t = 1 + helper(ind, bud - price, items, n, first, true, dp);
        }

        return dp[ind][bud][activated]=max(nt, t);
    }
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> first(n, 0); // first[i] tells first buy no. of items

        for (int i = 0; i < n; i++) {
            int item_no = i;
            int total = 1;
            for (int j = 0; j < n; j++) {
                if (j == i)
                    continue;
                if (items[j][0] % items[item_no][0] == 0) {
                    // dividable
                    total++; // freebie
                }
            }

            first[item_no] = total;
        }
        // memo[ind][bud][0 or 1]
        vector<vector<array<int,2>>> dp(
            n, vector<array<int,2>>(budget + 1, {-1, -1})
        );
        // dp knapsack
        //unordered_set<int> mp;
        return helper(n - 1, budget, items, n, first, false, dp);
    }
};