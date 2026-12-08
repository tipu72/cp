#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

void minPair(vector<int> a,vector<int> b){
    sort(b.begin(),b.end());
    int p1=0, p2=0;
    int diff=INT_MAX;
    
    for(int x:a){
        auto it=lower_bound(b.begin(),b.end(),x);
        // Check previous element
        if(it!=b.begin()){
            int val=*(it-1);
            if(abs(x-val)<diff){
                diff=abs(x-val);
                p1=x;
                p2=val;
            }
        }
        // Check current lower_bound element
        if (it!=b.end()){
            int val=*it;
            if(abs(x-val)<diff){
                diff=abs(x-val);
                p1=x;
                p2=val;
            }
        }
    }
    cout<<p1<<"-"<<p2<<endl;
}

void mySolution()
{
	vector<int> a={-1,5,10,20,3};
	vector<int> b={26,134,135,15,17};
	minPair(a,b);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
