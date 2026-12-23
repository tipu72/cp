#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int getIthBit(int n,int i){
	int mask=1<<i;
	n=n&mask;
	return n>0?1:0;
}

int setIthBit(int n,int i){
	int mask=1<<i;
	n=n|mask;
	return n;
}

int clearIthBit(int &n,int i){
	int mask=~(1<<i);
	n=n&mask;
	return n;
}

int updateIthBit(int &n,int i,int val){
	clearIthBit(n,i);
	int mask=(val<<i);
	n=n|mask;
	return n;
}

int clearLastIthBit(int &n,int i){
	int mask=(-1<<i);
	n=n&mask;
	return n;
}

int clearBitsInRange(int &n,int i,int j){
	int a=-1<<(j+1);
	int b=1<<(i-1);
	int mask=a|b;
	n=n&mask;
	return n;
}

int replaceBits(int &n,int i,int j,int m){
	clearBitsInRange(n,i,j);
	int mask=m<<i;
	n=n|mask;
	return n;
}

void mySolution()
{
	int n,i;
	cin>>n>>i;
	cout<<replaceBits(n,i,3,2)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
