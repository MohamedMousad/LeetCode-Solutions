class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        sort(nums.begin() , nums.end());
        int sum = 0 ;
        for (int i = 0 ; i < nums.size() - 1 ; i++){
            int sz = lower_bound(nums.begin() + i + 1 , nums.end() , target - nums[i]) - (nums.begin() + i + 1);
            sum+=sz;
        }
        return sum;
    }
};