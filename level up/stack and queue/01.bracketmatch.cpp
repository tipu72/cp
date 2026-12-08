#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool isBalanced(string input){
	stack<char> s;
	for(auto ch:input){
		switch(ch){
			case '(':
			case '{':
			case '[':s.push(ch); break;
			case ')':if(!s.empty() and s.top()=='(') s.pop();
					else return false;
					break;
			case '}':if(!s.empty() and s.top()=='{') s.pop();
					else return false;
					break;
			case ']':if(!s.empty() and s.top()=='[') s.pop();
					else return false;
					break;
			default:continue;
		}
	}
	if(s.empty()) return true;
	else return false;
}

void mySolution()
{
	string s="{a+(b+c)+([d+e]*f)}+k`";//"{a+(b+c)+([d+e]*f))}+k";
	if(isBalanced(s)) cout<<"Match Bracket Pair!"<<endl;
	else cout<<"Not Match Bracket Pair!"<<endl;	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
