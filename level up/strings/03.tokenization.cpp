#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void mySolution()
{
	// string input;
	// getline(cin,input);
	// stringstream ss(input);
	// string token;
	// vector<string> tokens;
	// while(getline(ss,token,' ')){
		// tokens.push_back(token);
	// }
	// for(auto token:tokens) cout<<token<<endl;
	char input[1000];
	cin.getline(input,1000);
	char *token=strtok(input," ");
	vector<string> tokens;
	while(token!=NULL){
		tokens.push_back(token);
		token=strtok(NULL," ");
	}
	for(auto token:tokens) cout<<token<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
