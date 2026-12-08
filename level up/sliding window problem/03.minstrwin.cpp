#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

string minStringWindow(string s,string p){
	if(p.empty()) return "";
	int m=s.length();
	int n=p.length();
	int fs[256]={0};
	int fp[256]={0};
	for(int i=0; i<n; i++) fp[p[i]]++;
	int cnt=0;
	int start=0;
	int start_idx=-1;
	int min_len=INT_MAX;
	for(int i=0; i<m; i++){
		char ch=s[i];
		fs[ch]++;
		if(fp[ch]!=0 and fs[ch]<=fp[ch]) cnt++;
		if(cnt==n){
			while(fp[s[start]]==0 or fs[s[start]]>fp[s[start]]){
				fs[s[start]]--;
				start++;
			}
			int window_size=i-start+1;
			if(window_size<min_len){
				min_len=window_size;
				start_idx=start;
			}
		}
	}
	if(start_idx==-1) return "";
	return s.substr(start_idx,min_len);
}

void mySolution()
{
	string s,p;
	cin>>s>>p;
	cout<<minStringWindow(s,p);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
