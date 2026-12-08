#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

string compress(string str){
    int n=str.length();
    string result="";   
    for(int i=0; i<n; i++){
        int count=1;
        while(i<n-1 and str[i]==str[i+1]){
            count++;
            i++;
        }      
        result+=str[i]+to_string(count);
    }
    return (result.length()<str.length())?result:str;
}

//for char array
int compress(vector<char> &chars){
    int n=chars.size();
    int idx=0;
    for(int i=0; i<n; ) {
        char curr=chars[i];
        int count=0;
        while(i<n and chars[i]==curr){
            i++;
            count++;
        }
        chars[idx++]=curr;

        if(count>1){
            string cnt=to_string(count);
            for(char c:cnt) chars[idx++]=c;  
        }
    }
    return idx;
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
