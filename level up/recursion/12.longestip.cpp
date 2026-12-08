#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int dx[]={-1,1,0,0};
int dy[]={0,0,-1,1};

int dfs(vector<vector<int>> &grid,vector<vector<bool>> &visited,int x,int y,int m,int n){
    // Destination reached
    if(x==m-1 and y==n-1) return 0;
    visited[x][y]=true;
    int maxPath=-1;
    for(int k=0; k<4; k++){
        int nx=x+dx[k];
        int ny=y+dy[k];
        if(nx>=0 and ny>=0 and nx<m and ny<n and grid[nx][ny]==1 and !visited[nx][ny]){
            int path=dfs(grid,visited,nx,ny,m,n);
            if(path!=-1) maxPath = max(maxPath,path+1);
        }
    }
    // Backtracking
    visited[x][y]=false;
    return maxPath;
}

int longestPath(vector<vector<int>> &grid,int m,int n){
    // If start or end is blocked
    if(grid[0][0]==0 or grid[m-1][n-1]==0) return -1;
    vector<vector<bool>> visited(m,vector<bool>(n,false));
    return dfs(grid,visited,0,0,m,n);
}

void mySolution()
{
	int m,n;
    cin>>m>>n;
    vector<vector<int>> grid(m,vector<int>(n));
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin>>grid[i][j];
        }
    }
    cout<<longestPath(grid,m,n);	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
