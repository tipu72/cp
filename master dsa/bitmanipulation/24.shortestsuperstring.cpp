#include <bits/stdc++.h>
using namespace std;

int n;
string solve(int pos,int val,vector<vector<string>> &dp,vector<vector<string>> &v){
    if(val==0) return "";
    if(dp[pos][val].size()!=0) return dp[pos][val];
    string ans="";
    for(int i=0; i<n; i++){
        int val1=1<<i;
        if(val&val1){
            string str=v[pos][i]+solve(i,val^val1,dp,v);
            if(ans.empty() || str.size()<ans.size()) ans=str;
        }
    }
    return dp[pos][val]=ans;
}
string shortestSuperstring(vector<string> words){
    n=words.size();
    vector<vector<string>> v(n,vector<string>(n,""));
    // Compute MAXIMUM overlap: v[i][j] = part of words[j] that must be appended
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i==j) continue;
            string best=words[j];          // default: no overlap
            int bestOverlap=0;
            int limit=min(words[i].size(),words[j].size());
            for(int k=1; k<=limit; k++){
                if(words[i].substr(words[i].size()-k)==words[j].substr(0,k)){
                    if(k>bestOverlap){
                        bestOverlap=k;
                        best=words[j].substr(k);
                    }
                }
            }
            v[i][j]=best;
        }
    }
    int fullMask=(1<<n)-1;
    // NOTE: size must be 1<<n, not (1<<n)-1
    vector<vector<string>> dp(n,vector<string>(1<<n,""));
    string ans;
    for (int i=0; i<n; i++){
        string str=words[i]+solve(i,fullMask^(1<<i),dp,v);
        if(ans.empty() || str.size()<ans.size()) ans=str;
    }
    return ans;
}

int main() {
    vector<string> words={"catg","ctaagt","gcta","ttca","atgcatc"};
    cout<<shortestSuperstring(words)<<endl;  // gctaagttcatgcatc
    return 0;
}