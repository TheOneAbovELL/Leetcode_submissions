class Solution {
    int count(vector<vector<int>> g) {
        int m=g.size(),n=g[0].size(),ans=0;
        for(int i=m-2;i>=0;--i){
            for(int j=1;j<n-1;++j){
                if(g[i][j]){
                    g[i][j]=1+min({g[i+1][j-1],g[i+1][j],g[i+1][j+1]});
                    ans+=g[i][j]-1;
                }
            }
        }
        return ans;
    }
public:
    int countPyramids(vector<vector<int>>& grid) {
        int ans=count(grid);
        reverse(grid.begin(),grid.end());
        return ans+count(grid);
    }
};