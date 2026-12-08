#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

string keypad[]={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};

void printKeypad(string input,string output,int i){
	if(input[i]=='\0') cout<<output<<endl;
	int curr_digit=input[i]-'0';
	if(curr_digit==0 or curr_digit==1) printKeypad(input,output,i+1);
	for(int j=0; j<keypad[curr_digit].size(); j++) printKeypad(input,output+keypad[curr_digit][j],i+1);
}

void mySolution()
{
	string input;
	cin>>input;
	string output;
	printKeypad(input,output,0);	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
