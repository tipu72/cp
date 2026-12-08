#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool canPlace(int n,int board[][20],int x,int y){
	for(int k=0; k<x; k++) if(board[k][y]==1) return false;
	int i=x;
	int j=y;
	while(i>=0 and j>=0){
		if(board[i][j]==1) return false;
		i--; j--;
	}
	i=x;
	j=y;
	while(i>=0 and j<n){
		if(board[i][j]==1) return false;
		i--; j++;
	}
	return true;
}

void printBoard(int n,int board[][20]){
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			cout<<board[i][j]<<" ";
		}
		cout<<endl;
	}
}

bool solveNQueen(int n,int board[][20],int i){
	if(n==i){
		printBoard(n,board);
		return true;
	}
	for(int j=0; j<n; j++){
		if(canPlace(n,board,i,j)){
			board[i][j]=1;
			int success=solveNQueen(n,board,i+1);
			if(success) return true;
			board[i][j]=0;
		}
	}
	return false;
}

void mySolution()
{
	int board[20][20]={0};
	int n;
	cin>>n;
	solveNQueen(n,board,0);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
