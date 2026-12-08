#include <bits/stdc++.h>
using namespace std;

pair<int,int> staircaseSearch(vector<vector<int>> &mat,int m,int n,int k){
    int row=0;
    int col=n-1;
    // Start from top-right corner
    while(row<m and col>=0){
        if(mat[row][col]==k) return {row,col};      
        else if(mat[row][col]>k) col--;   // move left 
        else row++;   // move down   
    }
    return {-1,-1};
}

int main(){
	    
    int m,n;
    cin>>m>>n;
    vector<vector<int>> mat(m,vector<int>(n));
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin>>mat[i][j];
        }
    }
    int k;
    cin>>k;
    pair<int,int> ans=staircaseSearch(mat,m,n,k);
    cout<<"{"<<ans.first<<","<<ans.second<<"}";
    
    return 0;
}