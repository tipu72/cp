#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void uniqueNum(vector<int> &arr){
	int n=arr.size();
	// XOR 
	int result=0;
	for(int i=0; i<n; i++){
		result=result^arr[i];
	}
	// Pos
	int pos=0;
	int temp=result;
	while((temp&1)==0){
		pos++;
		temp=temp>>1;
	}
	// Filter out the numbers from the array which have set bit at 'pos'
	int setA=0;
	int setB=0;
	int mask=(1<<pos);

	for(int i=0; i<n; i++){
		if((arr[i]&mask)>0) setA=setA^arr[i];
		else setB=setB^arr[i];	
	}
	cout <<setA<<endl;
	cout<<setB<<endl;
}

void mySolution()
{
	vector<int> arr={1,3,5,4,3,1,5,7};
	uniqueNum(arr);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
