// Last updated: 28/11/2026, 10:03:00
class Solution {
public:
    int maxLength(vector<int>& nums) {
        int result = 2;
        int l = 0;
        int product = 1;
        int n = nums.size();
        for (int r = 0; r < n; ++r){
            int x = nums[r];
            // While gcd > 1 (not coprimes) pop left
            while (gcd(product, x) > 1) product /= nums[l++];
            product *= x;
            result = max(result, r - l + 1);
        }
        return result;
    }
};