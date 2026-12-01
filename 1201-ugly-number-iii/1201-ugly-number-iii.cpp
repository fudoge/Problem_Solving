using ll = long long;

class Solution {
public:
    ll a;
    ll b;
    ll c;
    ll lcm_ab;
    ll lcm_bc;
    ll lcm_ca;
    ll lcm_abc;
    ll gcd(ll a, ll b) {
        if(b == 0) return a;
        return gcd(b, a%b);
    }
    ll f(ll x) {
        return (x/a + x/b + x/c) - (x/lcm_ab + x/lcm_bc + x/lcm_ca) + (x/lcm_abc);
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        this->a = a;
        this->b = b;
        this->c = c;
        lcm_ab = (ll)a*b/gcd(a, b);
        lcm_bc = (ll)b*c/gcd(b, c);
        lcm_ca = (ll)c*a/gcd(c, a);
        lcm_abc = a*lcm_bc/gcd(a, lcm_bc);

        ll lo = 1;
        ll hi = 4e9;

        while(lo < hi) {
            ll mid = lo + hi >> 1;
            if(f(mid) >= n) {
                hi = mid;
            } else {
                lo = mid+1;
            }
        }

        return (int)lo;
    }
};