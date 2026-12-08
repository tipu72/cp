#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int countActivites(vector<pair<int,int>> v){ 
	if(v.empty()) return 0;  
    sort(v.begin(),v.end(),[](auto a,auto b){return a.second<b.second;});
    int count=1;
    int finish=v[0].second;   
    for(int i=1; i<v.size(); i++){
        if(v[i].first>=finish){
            count++;
            finish=v[i].second;
        }
    }
    return count;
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
