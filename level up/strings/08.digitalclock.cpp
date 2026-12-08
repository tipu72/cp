#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

string digitalClock(int total_minutes){
    int hours=total_minutes/60;
    int minutes=total_minutes%60;
    string result=to_string(hours)+":";
    if(minutes<10) result+="0";
    result+=to_string(minutes);
    return result;
}

void mySolution()
{
	int n;
	cin>>n;
	cout<<digitalClock(n);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}