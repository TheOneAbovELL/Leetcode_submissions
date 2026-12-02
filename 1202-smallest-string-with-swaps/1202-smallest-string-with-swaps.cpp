class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<int> p(n);
        iota(p.begin(),p.end(),0);
        auto find=[&](auto& self,int x)->int{
            return p[x]==x?x:p[x]=self(self,p[x]);
        };
        for(auto& e:pairs){
            int u=find(find,e[0]),v=find(find,e[1]);
            if(u!=v) p[u]=v;
        }
        vector<vector<int>> idx(n);
        for(int i=0;i<n;++i) idx[find(find,i)].push_back(i);
        for(auto& g:idx){
            if(g.empty()) continue;
            string t;
            for(int i:g) t+=s[i];
            sort(t.begin(),t.end());
            for(int i=0;i<g.size();++i) s[g[i]]=t[i];
        }
        return s;
    }
};