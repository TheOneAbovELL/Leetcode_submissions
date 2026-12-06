class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> g;
        unordered_map<int,int> deg;
        g.reserve(pairs.size());
        deg.reserve(pairs.size());
        for(auto& p:pairs){
            g[p[0]].push_back(p[1]);
            deg[p[0]]++;
            deg[p[1]]--;
        }
        int s=pairs[0][0];
        for(auto& [u,d]:deg) if(d==1){s=u;break;}
        vector<int> st={s},path;
        while(!st.empty()){
            int u=st.back();
            if(!g[u].empty()){
                int v=g[u].back();
                g[u].pop_back();
                st.push_back(v);
            }else{
                path.push_back(u);
                st.pop_back();
            }
        }
        vector<vector<int>> ans;
        for(int i=(int)path.size()-1;i>0;--i) ans.push_back({path[i],path[i-1]});
        return ans;
    }
};