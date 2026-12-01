// Last updated: 01/12/2026, 14:00:12
class Solution {
public:
    int minKBitFlips(vector<int>& nums, int k) {
        int cur_flip = 0;
        int result = 0;
        int n = nums.size();
        
        for (int i = 0; i < n; ++i){
            if (i - k >= 0 && nums[i - k] == 2){
                --cur_flip;
            }
            if ((nums[i] + cur_flip) % 2 == 0){
                if (i + k > n) return -1;
                nums[i] = 2;
                ++result;
                ++cur_flip;
            }
        }

        return result;
    }
};