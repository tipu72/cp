#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Solution {
public:
    int matrixScore(vector<vector<int>> &grid){
        int m=grid.size();
        int n=grid[0].size();
        int score=0;
        score += m*(1<<(n-1));
        for(int j=1; j<n; j++){
            int ones=0;
            for(int i=0; i<m; i++){
                ones+=grid[i][j]==grid[i][0]?1:0;
            }
            int maxOnes=max(ones,m-ones);
            score += maxOnes*(1<<(n-1-j));
        }
        return score;
    }
};

class Solution{
public:
    int matrixScore(vector<vector<int>> &grid){
        int m=grid.size();
        int n=grid[0].size();
        // Step 1: Toggle rows to make first column all 1s
        for(int i=0; i<m; i++){
            if(grid[i][0]==0){
                for(int j=0; j<n; j++){
                    grid[i][j]^=1;
                }
            }
        }
        // Step 2: Toggle columns to maximize 1s in each column
        for(int j=1; j<n; j++){
            int ones=0;
            for(int i=0; i<m; i++){
                ones+=grid[i][j];
            }
            if(ones<m-ones){  // more 0s than 1s
                for(int i=0; i<m; i++){
                    grid[i][j]^=1;
                }
            }
        }
        // Step 3: Calculate score
        int score=0;
        for(int i=0; i<m; i++){
            int rowValue=0;
            for(int j=0; j<n; j++){
                rowValue=rowValue*2 + grid[i][j];
            }
            score+=rowValue;
        }
        return score;
    }
};

void mySolution()
{
	vector<char> arr={'a','b','c'};
	// for(auto x:arr) cin>>x;
	generateAllSubSequences(arr);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
