#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int getIthBit(int n,int i){
	int mask=(1<<i);
	return (n&mask)>0?1:0;
}

void setIthBit(int &n,int i){
	int mask=(1<<i);
	n=n|mask;
}

void clearIthBit(int &n,int i){
	int mask=~(1<<i);
	n=n&mask;
}

void clearLastIthBit(int &n,int i){
	int mask=(-1<<i);
	n=n&mask;
}

void updateIthBit(int &n,int i,int v){
	clearIthBit(n,i);
	int mask=(v<<i);
	n=n|mask;
}




void mySolution()
{
	int n,i;
	cin>>n>>i;
	//cout<<getIthBit(n,i);
	//setIthBit(n,i);
	//clearIthBit(n,i);
	clearLastIthBit(n,i);
	//updateIthBit(n,i,1);
	cout<<n<<endl;
	
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
