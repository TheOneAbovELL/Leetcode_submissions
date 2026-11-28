class Solution {
    using ll = long long;
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n=items.size();
        vector<int> cnt(n+1),mult(n+1);
        for(auto& x:items) cnt[x[0]]++;
        for(int i=1;i<=n;++i)
            for(int j=i;j<=n;j+=i) mult[i]+=cnt[j];
        vector<pair<int,int>> v;
        ll mp=2e9;
        for(auto& x:items){
            v.push_back({x[1],mult[x[0]]-1});
            mp=min(mp,(ll)x[1]);
        }
        sort(v.begin(),v.end());
        ll cost=0,val=0,ans=budget/mp;
        for(auto& [p,d]:v){
            ll t=min((ll)d,(budget-cost)/p);
            cost+=t*p;
            val+=t*2;
            ans=max(ans,val+(budget-cost)/mp);
        }
        return ans;
    }
};