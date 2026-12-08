#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

string s="thequickbrownfoxjumpsoverthehighbridge";
vector<string> words={"the","fox","thequickbrownfox","jumps","lazy","lazyfox",
					"highbridge","the","over","bridge","high","tall",
					"quick","brown"};
int n=words.size();

int min_bars_helper(string s,vector<string> words,int idx,unordered_set<string> &m){
	if(s[idx]=='\0') return 0;
	int ans=INT_MAX;
	string curr_str="";
	for(int j=idx; s[j]!='\0'; j++){
		curr_str+=s[j];
		if(m.find(curr_str)!=m.end()){
			int remain_ans=min_bars_helper(s,words,j+1,m);
			if(remain_ans!=-1) ans=min(ans,1+remain_ans);
		}
	}
	if(ans==INT_MAX) return -1;
	return ans;
}

int min_bars(string s,vector<string> words,int n){
    unordered_set<string> m;
    for(string w:words) m.insert(w);
    int output=min_bars_helper(s,words,0,m);
    return output-1;
}

void mySolution()
{
	cout<<min_bars(s,words,n)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
