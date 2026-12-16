#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Solution{
public:
    string getHint(string secret,string guess){
        int bulls=0;
        vector<int> secretCount(10,0);
        vector<int> guessCount(10,0);       
        //First pass: count bulls and track non-bull digit frequencies
        for(int i=0; i<secret.size(); i++){
            if(secret[i]==guess[i]) bulls++;
            else{
                secretCount[secret[i]-'0']++;
                guessCount[guess[i]-'0']++;
            }
        }
        //Second pass: count cows using min of frequencies
        int cows=0;
        for(int i=0; i<10; i++){
            cows+=min(secretCount[i],guessCount[i]);
        }  
        return to_string(bulls)+"A"+to_string(cows)+"B";
    }
};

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
