class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;
        for (int x : nums) totalSum += x;

        long long leftSum = 0;
        int minDiff = INT_MAX, res = 0;

        for (int i = 0; i < n; i++) {
            leftSum += nums[i];
            long long rightSum = totalSum - leftSum;

            long long leftAvg = leftSum / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : rightSum / (n - i - 1);

            int diff = abs(leftAvg - rightAvg);
            if (diff < minDiff) {
                minDiff = diff;
                res = i;
            }
        }
        return res;
    }
};