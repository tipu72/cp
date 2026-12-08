#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

vector<int> commonElements(vector<int> v1,vector<int> v2){
    vector<int> ans;
    unordered_set<int> st;
    for(int x:v1) st.insert(x);
    for(int x:v2){
        if(st.count(x)){
            ans.push_back(x);
            st.erase(x);
        }
    }
    sort(ans.begin(),ans.end());
    return ans;
}

vector<int> commonElements(vector<int> v1,vector<int> v2) {
    vector<int> ans;
    vector<bool> present(1000001,false);
    for(int x:v1) present[x]=true;
    for(int x:v2){
        if(present[x]){
            ans.push_back(x);
            present[x]=false;
        }
    }
    sort(ans.begin(),ans.end());
    return ans;
}


vector<int> commonElements(vector<int> v1,vector<int> v2){
    vector<int> ans;
    unordered_map<int,bool> map;
    for(auto x:v1) map[x]=true;
    for(auto x:v2){
        if(map[x]){
        	ans.push_back(x);
        	map[x]=false;
        }
    }
    sort(ans.begin(),ans.end());
    return ans;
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
