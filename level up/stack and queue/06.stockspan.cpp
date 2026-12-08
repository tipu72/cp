#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

vector<int> stockSpan(vector<int> &v){
    int n=v.size();
    vector<int> span(n);
    stack<int> st; // stores indices
    for(int i=0; i<n; i++){
        while(!st.empty() and v[st.top()]<=v[i]) st.pop();
        if(st.empty()) span[i]=i+1;
        else span[i]=i-st.top();
        st.push(i);
    }
    return span;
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
