#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void multiply(vector<int> &arr,int no,int &size){
	int carry=0;
	for(int i=0; i<size; i++){
		int product=arr[i]*no+carry;
		arr[i]=product%10;
		carry=product/10;
	}
	while(carry){
		arr[size]=carry%10;
		carry=carry/10;
		size=size+1;
	}
}

void bigFactorial(int n){
	vector<int> arr(1000,0);
	int size=1;
	arr[0]=1;
	for(int i=2; i<=n; i++){
		multiply(arr,i,size);
	}
	for(int i=size-1; i>=0; i--){
		cout<<arr[i];
	}
	cout<<endl;
}

void mySolution()
{
	int n;
	cin>>n;
	bigFactorial(n);
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
