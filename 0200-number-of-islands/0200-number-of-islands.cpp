class Solution {
public:
int x[4]={-1,1,0,0};
int y[4]={0,0,-1,1};
bool valid(int i ,int j, int n, int m){
    if(i<0 || j<0 || i>=n || j>=m)return false;
    return true;
}
void dfs(vector<vector<char>> &grid ,vector<vector<bool>> & vis,int n,int m,int i,int j){
    vis[i][j]=true;
    for(int k=0;k<4;k++){
        int r=i+x[k];
        int c=j+y[k];
        if(valid(r,c,n,m) && grid[r][c]=='1' && vis[r][c]==false){
            dfs(grid,vis,n,m,r,c);
        }
    }
    return;
}
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<bool>> vis(n,vector<bool>(m,false));
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<grid[i].size();j++){
                if(grid[i][j]=='1'&& vis[i][j]==false){
                dfs(grid,vis,n,m,i,j);
                ans++;}
             
            }
        }
        return ans;
        
    }
};