class Solution {
    using ll = long long;
public:
    ll maxProduct(vector<int>& nums) {
        ll m1=0,m2=0;
        for(ll x:nums){
            x=abs(x);
            if(x>m1){
                m2=m1;
                m1=x;
            }else if(x>m2) m2=x;
        }
        return m1*m2*100000LL;
    }
};