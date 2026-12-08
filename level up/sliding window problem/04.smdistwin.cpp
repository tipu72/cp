#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

string smallestDistinctWindow(string s){
    int n=s.length();   
    unordered_set<char> st(s.begin(),s.end());
    int distinct=st.size();
    unordered_map<char,int> freq;
    int i=0, j=0;
    int cnt=0;
    int start=0;
    int min_len=INT_MAX;

    while(j<n){
        char ch=s[j];
        freq[ch]++;
        if(freq[ch]==1) cnt++;    
        while(cnt==distinct){
        	int window_size=j-i+1;
            if(window_size<min_len){
                min_len=window_size;
                start=i;
            }         
            freq[s[i]]--;
            if(freq[s[i]]==0) cnt--;
            i++;
        }
        j++;
    }
    return s.substr(start,min_len);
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
