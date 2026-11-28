// Last updated: 28/11/2026, 09:58:11
class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 1;

        int result = (nums[0] >= nums[1]) + (nums[n - 1] >= nums[n - 2]);
        for (int i = 1; i < n - 1; ++i){
            result += 2 * nums[i] >= (nums[i - 1] + nums[i + 1]);
        }
        return result;
    }
};