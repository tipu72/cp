#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int minSwaps(vector<int> &arr){
    int n=arr.size();
    vector<pair<int,int>> v(n);
    for(int i=0; i<n; i++) v[i]={arr[i],i};
    sort(v.begin(),v.end());
	vector<bool> visited(n,false);
    int swaps=0;
    for(int i=0; i<n; i++){
        if(visited[i] or v[i].second==i) continue;
        int cycle=0;
        int j=i;
        while(!visited[j]){
            visited[j]=true;
            j=v[j].second;
            cycle++;
        }
        if(cycle>1) swaps+=(cycle-1);
    }
    return swaps;
}

void mySolution()
{
	vector<int> arr={5,4,3,2,1};
	cout<<minSwaps(arr)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
