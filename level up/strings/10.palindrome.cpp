#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

string breakPalindrome(string palindrome){
    int n=palindrome.length();  
    if(n==1) return ""; 
    for(int i=0; i<n/2; i++){
        if(palindrome[i]!='a'){
            palindrome[i]='a';
            return palindrome;
        }
    }   
    palindrome[n-1]='b';
    return palindrome;
}

void mySolution()
{
	string s;
	cin>>s;
	string result=breakPalindrome(s);
	cout<<result;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
