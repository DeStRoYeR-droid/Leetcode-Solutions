// Last updated: 28/11/2026, 09:59:42
static const long long MOD = (1LL << 61) - 1;
static const long long BASE = 1e5 + 7;

long long mulMod(long long a, long long b) {
    return (__int128)a * b % MOD;
}

long long binModPow(long long a, long long b) {
    a %= MOD;
    long long result = 1;
    while (b) {
        if (b & 1) {
            result = mulMod(result, a);
        }
        a = mulMod(a, a);
        b >>= 1;
    }
    return result;
}

class Solution {
public:
    int smallestUniqueSubarray(vector<int>& nums) {
        int n = nums.size();
        int l = 1, r = n;
        while (l < r) {
            int m = l + (r - l) / 2;
            if (valid(nums, m)) {
                r = m;
            } else {
                l = m + 1;
            }
        }
        return l;
    }

    bool valid(vector<int>& nums, int k) {
        long long power = binModPow(BASE, k - 1);
        unordered_map<long long, int> seen;
        long long h = 0;

        for (int i = 0; i < nums.size(); ++i) {
            if (i >= k) {
                long long rem = mulMod(nums[i - k], power);
                h = (h - rem + MOD) % MOD;
            }
            h = (mulMod(h, BASE) + nums[i]) % MOD;

            if (i >= k - 1) {
                seen[h]++;
            }
        }

        for (const auto& [key, v] : seen) {
            if (v == 1) return true;
        }
        return false;
    }
};