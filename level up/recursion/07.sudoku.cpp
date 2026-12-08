#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool canPlace(int mat[][9],int i,int j,int num,int n){
	for(int k=0; k<n; k++){
		if(mat[i][k]==num or mat[k][j]==num) return false;
		int x=3*(i/3)+k/3;
    	int y=3*(j/3)+k%3;
    	if(mat[x][y]==num) return false;
	}

	// int sx=(i/3)*3;
	// int sy=(j/3)*3;
	// for(int x=sx; x<sx+3; x++){
		// for(int y=sy; y<sy+3; y++){
			// if(mat[x][y]==num) return false;
		// }
	// }
	return true;
}

void printSudoku(int mat[][9],int n){
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			cout<<mat[i][j]<<" ";
		}
		cout<<endl;
	}
}

bool solveSudoku(int mat[][9],int i,int j,int n){
	if(i==n){
		printSudoku(mat,n);
		return true;
	}
	if(j==n) return solveSudoku(mat,i+1,0,n);
	if(mat[i][j]!=0) return solveSudoku(mat,i,j+1,n);
	
	for(int k=1; k<=n; k++){
		if(canPlace(mat,i,j,k,n)){
			mat[i][j]=k;
			bool success=solveSudoku(mat,i,j+1,n);
			if(success) return true; 
		}
	}
	mat[i][j]=0;
	return false;
}

void mySolution()
{
	int n=9;
	int mat[9][9]={
		{5,3,0,0,7,0,0,0,0},
        {6,0,0,1,9,5,0,0,0},
        {0,9,8,0,0,0,0,6,0},
        {8,0,0,0,6,0,0,0,3},
        {4,0,0,8,0,3,0,0,1},
        {7,0,0,0,2,0,0,0,6},
        {0,6,0,0,0,0,2,8,0},
        {0,0,0,4,1,9,0,0,5},
        {0,0,0,0,8,0,0,7,9}
	};
	//solveSudoku(mat,n,0,0);
	if(!solveSudoku(mat,0,0,n)) cout<<"No Solution Exists!"<<endl;	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
