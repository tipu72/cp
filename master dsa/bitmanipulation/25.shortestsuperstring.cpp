#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>

using namespace std;

class Solution{
public:
    string shortestSuperstring(vector<string> &words){
        int n=words.size();
        // overlap[i][j] = max overlap length where suffix of words[i] matches prefix of words[j]
        vector<vector<int>> overlap(n,vector<int>(n,0));
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(i==j) continue;
                int maxOv=0;
                int limit=min(words[i].size(),words[j].size());
                for(int k=1; k<=limit; k++){
                    if(words[i].substr(words[i].size()-k) == words[j].substr(0,k)) maxOv=k;     
                }
                overlap[i][j]=maxOv;
            }
        }
        // dp[mask][i] = min length of superstring using words in mask, ending with word i
        int fullMask=(1<<n)-1;
        vector<vector<int>> dp(1<<n,vector<int>(n,INT_MAX));
        vector<vector<int>> parent(1<<n,vector<int>(n,-1));
        
        // Initialize single words
        for(int i=0; i<n; i++){
            dp[1<<i][i]=words[i].size();
        }   
        // Fill DP
        for(int mask=1; mask<=fullMask; mask++){
            for(int i=0; i<n; i++){
                if(!(mask&(1<<i))) continue;
                if(dp[mask][i]==INT_MAX) continue;
                for(int j=0; j<n; j++){
                    if(mask&(1<<j)) continue;
                    int newMask=mask|(1<<j);
                    int newLen=dp[mask][i]+(int)words[j].size()-overlap[i][j];
                    if(newLen<dp[newMask][j]){
                        dp[newMask][j]=newLen;
                        parent[newMask][j]=i;
                    }
                }
            }
        }
        // Find best ending word
        int bestLen=INT_MAX,bestEnd=-1;
        for(int i=0; i<n; i++){
            if(dp[fullMask][i]<bestLen){
                bestLen=dp[fullMask][i];
                bestEnd=i;
            }
        }
        // Reconstruct path
        vector<int> path;
        int mask=fullMask,curr=bestEnd;
        while(curr!=-1){
            path.push_back(curr);
            int prev=parent[mask][curr];
            mask^=(1<<curr);
            curr=prev;
        }
        reverse(path.begin(),path.end());
        // Build the superstring
        string result=words[path[0]];
        for(int i=1; i<(int)path.size(); i++){
            int ov=overlap[path[i-1]][path[i]];
            result+=words[path[i]].substr(ov);
        }
        return result;
    }
};

int main() {
    Solution sol;
    vector<string> words={"catg","ctaagt","gcta","ttca","atgcatc"};
    string result=sol.shortestSuperstring(words);
    cout<<"Result: " <<result<<endl;
    cout<<"Length: "<<result.size()<<endl;
    // Test with more cases
    vector<string> words2={"alex","loves","leetcode"};
    cout<<"Test 2: "<<sol.shortestSuperstring(words2)<<endl;
    vector<string> words3={"abcde","cdefg","efghi"};
    cout<<"Test 3: "<<sol.shortestSuperstring(words3)<<endl; 
    return 0;
}