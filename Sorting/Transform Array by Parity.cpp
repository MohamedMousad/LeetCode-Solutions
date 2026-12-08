class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
        int even = 0 , odd = 0 ;
        for (int i = 0  ; i < nums.size() ; i++) {
            even+=(nums[i]%2 == 0);
            odd+=(nums[i]%2 == 1);
        }
        for (int i = 0 ; i < nums.size() ; i++){
            if (even) nums[i] = 0 , even--;
            else nums[i] = 1;
        }
        return nums;

    }
};