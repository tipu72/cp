#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

int kthLast(node *head,int k){
    node *slow=head;
    node *fast=head;
    // Move fast k nodes ahead
    for(int i=0; i<k; i++) fast=fast->next;
    // Move both pointers together
    while(fast){
        slow=slow->next;
        fast=fast->next;
    }
    return slow->data;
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
