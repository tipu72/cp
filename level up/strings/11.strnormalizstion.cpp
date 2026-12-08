#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

string normalize(const string &sentence) {
    string result=sentence;
    int n=result.length();
    for(int i=0; i<n; i++){
        if(i==0 or result[i-1]==' ') result[i]=toupper(result[i]);
        else result[i]=tolower(result[i]);    
    }
    return result;
}


void mySolution()
{
	int n;
	cin>>n;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; cin>>T;
	while(T--) mySolution();

	return 0;
}
