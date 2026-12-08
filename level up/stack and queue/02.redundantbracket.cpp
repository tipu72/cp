#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool isRedundend(string input){
	stack<char> s;
	for(auto ch:input){
		if(ch!=')') s.push(ch);
		else{
			bool op=false;
			while(!s.empty() and s.top()!='('){
				char top=s.top();
				if(top=='+' or top=='-' or top=='*' or top=='/') op=true;
				s.pop();
			}
			s.pop();
			if(!op) return true;
		}
	}
	return false;
}

void mySolution()
{
	string s="((a+b))";//""((a+b)+c)";
	if(isRedundend(s)) cout<<"unnecessay bracket is present!"<<endl;
	else cout<<"unnecessay bracket is not present!"<<endl;	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
