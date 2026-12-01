class Solution {
    using ll = long long;
    ll lcm(ll a, ll b){return a/gcd(a,b)*b;}
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab=lcm(a,b),bc=lcm(b,c),ac=lcm(a,c),abc=lcm(ab,c);
        ll l=1,r=2e9;
        while(l<r){
            ll m=l+(r-l)/2;
            if(m/a+m/b+m/c-m/ab-m/bc-m/ac+m/abc>=n) r=m;
            else l=m+1;
        }
        return l;
    }
};