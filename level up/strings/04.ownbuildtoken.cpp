#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

char *mystrtok(char *str,char delim){
	static char *input=NULL;
	if(str!=NULL) input=str;
	if(input==NULL) return NULL;
	char *token=new char[strlen(input)+1];
	int i=0;
	for(;input[i]!='\0';i++){
		if(input[i]!=delim) token[i]=input[i];
		else{
			token[i]='\0';
			input=input+i+1;
			return token;
		}
	}
	token[i]='\0';
	input=NULL;
	return token;
}

void mySolution()
{
	char s[1000];
	cin.getline(s,1000);
	char *token=mystrtok(s,' ');
	vector<string> tokens;
	while(token!=NULL){
		tokens.push_back(token);
		token=mystrtok(NULL,' ');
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
