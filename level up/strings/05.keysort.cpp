#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

string extracStringToken(string str,int key){
	char *token=strtok((char *)str.c_str()," ");
	while(key>1){
		token=strtok(NULL," ");
		key--;
	}
	return (string)token;
}

int convertToInt(string s){
	int ans=0;
	int p=1;
	for(int i=s.length()-1; i>=0; i--){
		ans+=(s[i]-'0')*p;
		p*=10;
	}
	return ans;
}

bool numericCompare(pair<string,string> p1,pair<string,string>p2){
	string key1,key2;
	key1=p1.second;
	key2=p2.second;
	return convertToInt(key1)<convertToInt(key2);
}

bool lexicoCompare(pair<string,string> p1,pair<string,string>p2){
	string key1,key2;
	key1=p1.second;
	key2=p2.second;
	return key1<key2;
}

void mySolution()
{
	int n;
	cin>>n;
	cin.get();
	string temp;
	vector<string> vs;
	for(int i=0; i<n; i++){
		getline(cin,temp);
		vs.push_back(temp);
	}
	int key;
	string reversal,ordering;
	cin>>key>>reversal>>ordering;
	
	vector<pair<string,string>> vp;
	for(int i=0; i<n; i++){
		vp.push_back({vs[i],extracStringToken(vs[i],key)});
	}
	
	if(ordering=="numeric") sort(vp.begin(),vp.end(),numericCompare);
	else sort(vp.begin(),vp.end(),lexicoCompare);
	
	if(reversal=="true") reverse(vp.begin(),vp.end());
	
	for(int i=0; i<n; i++) cout<<vp[i].first<<endl;
	
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
