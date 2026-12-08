#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int badness(vector<pair<string,int>> teams){
    int n=teams.size();
    vector<int> cnt(n+1,0);   
    for(int i=0; i<n; i++) cnt[teams[i].second]++; 
    int pos=1;
    int sum=0;
    for(int i=1; i<=n; i++){
        while(cnt[i]){
            sum+=abs(pos-i);
            cnt[i]--;
            pos++;
        }
    }       
    return sum;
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
