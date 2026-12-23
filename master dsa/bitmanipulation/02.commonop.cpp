#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int getIthBit(int n,int i){
	int mask=(1<<i);
	n=n&mask;
	return n>0?1:0;
}

int setIthBit(int &n,int i){
	int mask=(1<<i);
	n=n|mask;
	return n;
}
// void setIthBit(int &n,int i){
	// int mask=(1<<i);
	// n=n|mask;
// }

int clearIthBit(int &n,int i){
	int mask=~(1<<i);
	n=n&mask;
	return n;
}
// void clearIthBit(int &n,int i){
	// int mask=~(1<<i);
	// n=n&mask;
// }

int updateIthBit(int &n,int i,int val){
	clearIthBit(n,i);
	int mask=(val<<i);
	n=n|mask;
	return n;
}

// void updateIthBit(int &n,int i,int val){
	// clearIthBit(n,i);
	// int mask=(val<<i);
	// n=n|mask;
// }

int clearLastIthBit(int &n,int i){
	int mask=(-1<<i);
	n=n&mask;
	return n;
}
// void clearLastIthBit(int &n,int i){
	// int mask=(-1<<i);
	// n=n&mask;
// }

int clearBitsInRange(int &n,int i,int j){
	int a=-1<<(j+1);
	int b=1<<(i-1);
	int mask=a|b;
	n=n&mask;
	return n;
}
// void clearBitsInRange(int &n,int i,int j){
	// int a=-1<<(j+1);
	// int b=1<<(i-1);
	// int mask=a|b;
	// n=n&mask;
// }

int replaceBits(int &n,int i,int j,int m){
	clearBitsInRange(n,i,j);
	int mask=m<<i;
	n=n|mask;
	return n;
}
// void replaceBits(int &n,int i,int j,int m){
	// clearBitsInRange(n,i,j);
	// int mask=m<<i;
	// n=n|mask;
// }

void mySolution()
{
	int n,i;
	cin>>n>>i;
	//cout<<getIthBit(n,i)<<endl;
	//cout<<setIthBit(n,i)<<endl;
	//cout<<clearIthBit(n,i)<<endl;
	//cout<<updateIthBit(n,i,0)<<endl;
	//cout<<clearLastIthBit(n,i)<<endl;
	//cout<<clearBitsInRange(n,i,3)<<endl;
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
