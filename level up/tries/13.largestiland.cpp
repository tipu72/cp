#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int dfs(vector<vector<int>> &matrix,vector<vector<bool>> &visited,int i,int j,int m,int n){
	visited[i][j]=true;
	int cs=1; 
	int dx[]={0,0,1,-1};
	int dy[]={1,-1,0,0};
	for(int k=0; k<4; k++){
		int nx=i+dx[k];
		int ny=j+dy[k];
		if(nx>=0 and nx<m and ny>=0 and ny<n and matrix[nx][ny]==1 and !visited[nx][ny]){
			int subcomponent=dfs(matrix,visited,nx,ny,m,n);
			cs+=subcomponent;
		}
	}
	return cs;
}

int largest_island(vector<vector<int>> matrix){
    //return the size of largest island in grid
    int m=matrix.size();
    int n=matrix[0].size();
    //visited matrix
    vector<vector<bool>> visited(m,vector<bool>(n,false));
    int largest=0;
    for(int i=0; i<m; i++){
    	for(int j=0; j<n; j++){
    		if(!visited[i][j] and matrix[i][j]==1){
    			int size=dfs(matrix,visited,i,j,m,n);
    			if(size>largest) largest=size;
    		}
    	}
    }    
    return largest;
}

void mySolution()
{
    vector<vector<int>> grid={
                            {1,0,0,1,0},
                            {1,0,1,0,0},
                            {0,0,1,0,1},
                            {1,0,1,1,1},
                            {1,0,1,1,0}
                            };
    
    cout<<largest_island(grid)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
