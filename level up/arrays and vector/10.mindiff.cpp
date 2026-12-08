#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

pair<int,int> minDifference(vector<int> &a,vector<int> &b){
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    int i=0, j=0;
    int min_diff=INT_MAX;
    pair<int,int> result;
    while(i<a.size() and j<b.size()){
        int diff=abs(a[i]-b[j]);
        if(diff<min_diff) {
            min_diff=diff;
        	result={a[i],b[j]};
        }
        if(a[i]<b[j]) i++;
        else j++;
    }
    return result;
}

// pair<int,int> minDifference(vector<int> a,vector<int> b){
	// sort(b.begin(),b.end());
	// vector<int> result;
	// int p1,p2;	
	// int diff=INT_MAX;
	// for(int x:a){
		// auto lb=lower_bound(b.begin(),b.end(),x)-b.begin();
		// if(lb>=1 and x-b[lb-1]<diff){
			// diff=x-b[lb-1];
			// p2=b[lb-1];
			// p1=x;
		// }
// 
		// if(lb!=b.size() and b[lb]-x < diff ){
			// diff=b[lb]-x;
			// p1=x;
			// p2=b[lb];
		// }
// 			
	// }
	// return {p1,p2};
// }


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
