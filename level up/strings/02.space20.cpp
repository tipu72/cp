#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void replace_space(char *str){
	int n=strlen(str);
	int spaces=0;
	for(int i=0; i<n; i++){
		if(str[i]==' ') spaces++;
	}
	int idx=n+(2*spaces);
	str[idx]='\0';
	for(int i=n-1; i>=0; i--){
		if(str[i]==' '){
			str[idx-1]='0';
			str[idx-2]='2';
			str[idx-3]='%';
			idx-=3;
		}else{
			str[idx-1]=str[i];
			idx--;
		}
	}
}

void mySolution()
{
	char input[10000];
	cin.getline(input,1000);
	replace_space(input);
	cout<<input<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
