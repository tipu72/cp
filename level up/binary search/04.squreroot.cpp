#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

float squre_root(int n,int p){
	int s=0;
	int e=n;
	float ans=0;
	while(s<=e){
		int mid=(s+e)/2;
		if(mid*mid==n) return mid;
		else if(mid*mid<n){
			ans=mid;
			s=mid+1;
		}else e=mid-1;
	}
	float inc=0.1;
	for(int i=1;i<=p;i++){
		while(ans*ans<=n) ans+=inc;
		ans-=inc;
		inc/=10.0;
	}
	return ans;
}

void mySolution()
{
	int n,p;
	cin>>n>>p;
	cout<<squre_root(n,p)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
