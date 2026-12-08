class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        double ans = 100;
        sort(nums.begin() , nums.end());
        for (int l = 0 , r = nums.size() - 1 ; l < r ; l++, r--){
            double curr = double(nums[l]+nums[r])/2;
            ans = min(ans , curr);
        }
        return ans;
    }
};