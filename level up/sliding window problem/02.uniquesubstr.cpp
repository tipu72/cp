#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];


string unique_substring(string s){
    int n=s.length();
    int i=0,j=0;
    int max_len=INT_MIN;
    int start=0;
    unordered_map<char,int> m;
    
    while(j<n){
    	char ch=s[j];
    	if(m.count(ch) and m[ch]>=i) i=m[ch]+1;
    	m[ch]=j;
    	int window_len=j-i+1;
    	if(window_len>max_len){
    		max_len=window_len;
    		start=i;
    	}
    	j++;
    }
    return s.substr(start,max_len);
}

void mySolution()
{
	string s;
	cin>>s;
	cout<<unique_substring(s);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
