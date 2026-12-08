#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class node{
public:
	int data;
	node *next;
	
	node(int data){
		this->data=data;
		next=NULL;
	}
};

bool isPresent(node *head,int key){
    //Complete this function to return kth last element
    node *temp=head;
    while(temp!=NULL){
        if(temp->data==key) return true;      
        temp=temp->next;
    }
    return false;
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
