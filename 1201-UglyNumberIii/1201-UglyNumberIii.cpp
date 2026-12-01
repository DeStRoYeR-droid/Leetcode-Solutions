// Last updated: 01/12/2026, 13:58:54
class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        using ll = long long;
        
        ll ab = lcm(1LL * a, b), bc = lcm(1LL * b, c), ac = lcm(1LL * a, c);
        ll abc = lcm(a, bc);

        ll l = 1;
        ll r = min(1LL * min({a, b, c}) * n, (ll)2e9 + 1);

        while (l < r){
            ll m = l + (r - l) / 2;
            (m / a + m / b + m / c - m / ab - m / bc - m / ac + m / abc >= n) ? r = m : l = m + 1;
        }
        return l;
    }
};