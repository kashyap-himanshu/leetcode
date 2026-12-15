class Solution {
public:
int r1,r2,c1,c2;
int x[4]={1,0}; 
int y[4]={0,1};
bool valid(int i,int j,int n,int m){
    if(i<0 || j<0 || i>=n || j>=m)return false;
    return true;
}
void dfs(vector<vector<int>> &land,vector<vector<bool>> &vis,int n,int m,int i,int j){
      vis[i][j]=true;
      for(int k=0;k<2;k++){
        int r=i+x[k];
        int c=j+y[k];
        if(valid(r,c,n,m)&& land[r][c]==1 && vis[r][c]==false){
            if(r>=r2)r2=r;
            if(c>=c2)c2=c;
              dfs(land,vis,n,m,r,c);
        }
      }
      return; 
}
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        
        vector<vector<int>> ans;
        vector<vector<bool>> vis(n,vector<bool>(m,false));
        
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
            if(land[i][j]==1 && vis[i][j]==false){
                r1=i,c1=j;
                r2=i,c2=j;
               dfs(land,vis,n,m,i,j);
               ans.push_back({r1,c1,r2,c2});
            }
        }
        }
        return ans;
    }
};