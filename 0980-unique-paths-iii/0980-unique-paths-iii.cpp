class Solution {
public:
    int count=0;
    int solve(vector<vector<int>>&grid,int i,int j,int cnt){
            if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size()) return 0;
            if(grid[i][j]==-1) return 0;
            if(grid[i][j]=='#') return 0;
            if(grid[i][j]==2 && cnt!=count+1) return 0;
            if(grid[i][j]==2 && cnt==count+1) return 1;
            int temp=grid[i][j];
            grid[i][j]='#';
            int up=solve(grid,i+1,j,cnt+1);
            int down=solve(grid,i-1,j,cnt+1);
            int right=solve(grid,i,j+1,cnt+1);
            int left=solve(grid,i,j-1,cnt+1);
            grid[i][j]=temp;
            return up+down+left+right;

    }
    int uniquePathsIII(vector<vector<int>>& grid) {
        pair<int,int>start;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    start={i,j};
                }
                if(grid[i][j]==0) count++;
            }
        }
        return solve(grid,start.first,start.second,0);
    }
};