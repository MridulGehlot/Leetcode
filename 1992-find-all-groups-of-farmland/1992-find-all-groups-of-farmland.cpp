class Solution {
public:
    int row,col;
    void explore(int r,int c,vector<vector<int>>& land)
    {
        if(r<0 || r>=land.size() || c<0 || c>=land[r].size()) return;
        if(!land[r][c]) return;
        land[r][c]=0;
        row=max(row,r);
        col=max(col,c);
        explore(r+1,c,land);
        explore(r,c+1,land);
        explore(r,c-1,land);
        explore(r-1,c,land);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        for(int i=0;i<land.size();++i)
        {
            for(int j=0;j<land[i].size();++j)
            {
                if(land[i][j])
                {
                    row=i;
                    col=j;
                    explore(i,j,land);
                    ans.push_back({i,j,row,col});
                }
            }
        }
        return ans;
    }
};