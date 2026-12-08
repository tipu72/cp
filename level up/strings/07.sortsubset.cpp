#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void subsequence(string s,string o,vector<string> &vs){
	if(s.size()==0){
		vs.push_back(o);
		return;
	}
	char ch=s[0];
	string redeuced_input=s.substr(1);
	subsequence(redeuced_input,o+ch,vs);
	subsequence(redeuced_input,o,vs);
}

bool cmp(string s1,string s2){
	if(s1.length()==s2.length()) return s1<s2;
	return s1.length()<s2.length();
}

void mySolution()
{
	string s;
	cin>>s;
	vector<string> vs;
	string output="";
	subsequence(s,output,vs);
	sort(vs.begin(),vs.end(),cmp);
	for(auto s:vs) cout<<s<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
