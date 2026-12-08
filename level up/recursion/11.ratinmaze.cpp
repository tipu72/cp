#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool solve(int i,int j,int n,vector<vector<char>> &grid,vector<int> &path){
    // Out of bounds or blocked
    if(i>=n or j>=n or grid[i][j]=='X') return false;
    // Cell number
    int cell=i*n+j+1;
    path.push_back(cell);
    // Destination reached
    if(i==n-1 and j==n-1) return true;
    // Move Right
    if(solve(i,j+1,n,grid,path)) return true;
    // Move Down
    if(solve(i+1,j,n,grid,path)) return true;
    // Backtrack
    path.pop_back();
    return false;
}

vector<int> ratInMaze(int n,vector<vector<char>> &grid){
    vector<int> path;
    solve(0,0,n,grid,path);
    return path;
}

void mySolution()
{
	int n;
	cin>>n;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; cin>>T;
	while(T--) mySolution();

	return 0;
}
