#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

bool cmp(string a,string b) {return a+b > b+a;}

string concatenate(vector<int> arr){
    vector<string> vs;
    for(auto x:arr) vs.push_back(to_string(x));
    sort(vs.begin(),vs.end(),cmp);
    if(vs[0]=="0") return "0";
    string result;
    for(auto s:vs) result+=s;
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
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
