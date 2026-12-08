#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int sparseSearch(vector<string> arr,string key){
	int n=arr.size();
	int s=0;
	int e=n-1;
	while(s<=e){
		int mid=(s+e)/2;
		int mid_left=mid-1;
		int mid_right=mid+1;
		if(arr[mid]==""){
			while(1){
				if(mid_left<s and mid_right>e){
					return -1;
				}else if(mid_left>=s and arr[mid_left]!=""){
					mid=mid_left;
					break;
				}else if(mid_right<=e and arr[mid_right]!=""){
					mid=mid_right;
					break;
				}
				mid_left--;
				mid_right++;
			}
		}
		if(key==arr[mid]) return mid;
		else if(key<arr[mid]) e=mid-1;
		else s=mid+1;
	}
	return -1;
}

void mySolution()
{
	vector<string> arr={"ai","","","bat","","","car","cat","","","dog",""};
	string key;
	cin>>key;
	cout<<sparseSearch(arr,key)<<endl;
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
