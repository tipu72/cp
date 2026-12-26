#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int charToDigit(char ch){
	return ch-'0';
}

char digitToChar(int digit){
	return digit+'0';
}

string addNumbers(string s1,string s2){
	if(s1.length()>s2.length()) swap(s1,s2);
	reverse(s1.begin(),s1.end());
	reverse(s2.begin(),s2.end());
	string res="";
	int carry=0;
	for(int i=0; (int)i<s1.length(); i++){
		int d1=charToDigit(s1[i]);
		int d2=charToDigit(s2[i]);
		int sum=d1+d2+carry;
		int output_digit=sum%10;
		carry=sum/10;
		res.push_back(digitToChar(output_digit));
	}
	for(int i=s1.length(); (int)i<s2.length(); i++){
		int d2=charToDigit(s2[i]);
		int sum=d2+carry;
		int output_digit=sum%10;
		carry=sum/10;
		res.push_back(digitToChar(output_digit));
	}
	if(carry) res.push_back('1');
	reverse(res.begin(),res.end());
	return res;
}

void mySolution()
{
	string s1,s2;
	cin>>s1>>s2;
	cout<<addNumbers(s1,s2)<<endl;
	//int input
	int a,b;
	cin>>a>>b;
	cout<<a+b<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
