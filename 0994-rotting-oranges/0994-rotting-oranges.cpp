class Solution {
public:
int x[4]={-1,1,0,0};
int y[4]={0,0,-1,1};
bool valid(int i ,int j ,int n, int m){
    if(i<0 || j<0 || i>=n || j>=m)return false;
    return true;
}
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>> q;
        
        int fresh=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                    
                }
                if(grid[i][j]==1)
                fresh++;
            }
        }
        int t=0;
        while(!q.empty()){
            if(fresh>0)t++;
            int size=q.size();
            while(size--){
                int r=q.front().first;
                int c=q.front().second;
                  q.pop();
                for(int k=0;k<4;k++){
                    int row=r+x[k];
                    int col=c+y[k];
                  
                    if(valid(row,col,n,m) && grid[row][col]==1){
                        grid[row][col]=-1;
                        fresh--;
                        q.push({row,col});
                    }
                }
            }
        }
        if(fresh<=0)return t;
        return -1;
       
        
    }
};