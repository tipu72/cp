#include <bits/stdc++.h>
using namespace std;

void generate(string &s,int index,set<string> &ans){
    // Base case
    if(index==s.size()) ans.insert(s);
    // Try all possible swaps
    for(int i=index; i<s.size(); i++) {
        swap(s[index],s[i]);
        generate(s,index+1,ans);
        // Backtrack
        swap(s[index],s[i]);
    }
}

vector<string> sortedPermutations(string s){
    set<string> ans;
	generate(s,0,ans);
    // Convert set to vector
    vector<string> result(ans.begin(),ans.end());
    return result;
}

int main() {
    string s;
    cin>>s;
    vector<string> result=sortedPermutations(s);
    for(string str:result) cout<<str<<endl;
    
    return 0;
}