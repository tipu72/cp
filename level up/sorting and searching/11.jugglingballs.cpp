#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

vector<int> sortBalls(vector<int> arr){
    int n=arr.size();   
    int s=0;
    int e=n-1;
    int mid=0;   
    while(mid<=e){
        if(arr[mid]==0) swap(arr[s++],arr[mid++]);
        else if(arr[mid]==1) mid++;
        else swap(arr[mid],arr[e--]);    
    }
    return arr;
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
