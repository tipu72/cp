#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void mySolution()
{
	int N;
    cin>>N;
    vector<int> pref(N);
    for(int i=0; i<N; i++){
        string team;
        cin>>team>>pref[i];
    }
    sort(pref.begin(),pref.end());
    long long badness=0;
    for(int i=0; i<N; i++) badness+=abs(pref[i]-(i+1));   
    cout <<badness<<'\n';	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; cin>>T;
	while(T--) mySolution();

	return 0;
}
