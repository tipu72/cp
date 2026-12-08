#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

vector<string> fizzbuzz(int n){  
    vector<string> result;
    for(int i=1; i<=n; i++){
        if((i%15)==0) result.push_back("FizzBuzz");        
        else if(i%5==0) result.push_back("Buzz");
        else if(i%3==0) result.push_back("Fizz");
        else result.push_back(to_string(i)); 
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
