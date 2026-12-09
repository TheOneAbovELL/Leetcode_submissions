class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool mp[128][128]={};
        for(int i=0;i<128;++i) mp[i][i]=true;
        for(auto& m:mappings) mp[m[0]][m[1]]=true;
        int n=s.size(),k=sub.size();
        for(int i=0;i<=n-k;++i){
            bool ok=true;
            for(int j=0;j<k;++j){
                if(!mp[sub[j]][s[i+j]]){
                    ok=false;
                    break;
                }
            }
            if(ok) return true;
        }
        return false;
    }
};