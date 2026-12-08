#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Solution {
public:
    pair<int,int> getPosition(int square,int n){
        int r=(square-1)/n;
        int c=(square-1)%n;
        int row=n-1-r;
        // Reverse column direction on alternate rows
        if(r%2==1) c=n-1-c;
        return {row,c};
    }
    int snakesAndLadders(vector<vector<int>> &board){
        int n=board.size();
        int target=n*n;
        queue<pair<int,int>> q;
        vector<bool> visited(target+1,false);
        q.push({1,0});
        visited[1]=true;
        while(!q.empty()){
            auto [curr,moves]=q.front();
            q.pop();
            if(curr==target) return moves;
            // Try all possible dice rolls
            for(int dice=1; dice<=6; dice++){
                int next=curr+dice;
                if(next>target) break;
                // Convert square number to board coordinates
                auto[r,c]=getPosition(next,n);
                // Take snake or ladder only once
                if(board[r][c]!=-1) next=board[r][c];
                if(next==target) return moves+1;
                if(!visited[next]){
                    visited[next]=true;
                    q.push({next,moves+1});
                }
            }
        }
        return -1;
    }
};

