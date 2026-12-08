#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Car{
public:
	string id;
	int x,y;
	Car(string id,int x,int y){
		this->id=id;
		this->x=x;
		this->y=y;
	}
	int dist() const{return x*x+y*y;}
};

class CarComp{
public:
	bool operator()(const Car A,const Car B){return A.dist()<B.dist();}
};

void printNearestCars(vector<Car> cars,int k){
	priority_queue<Car,vector<Car>,CarComp> maxheap(cars.begin(),cars.begin()+k);
	for(int i=k; i<cars.size(); i++){
		auto car=cars[i];
		if(car.dist()<maxheap.top().dist()){
			maxheap.pop();
			maxheap.push(car);
		}
	}
	vector<Car> output;
	while(!maxheap.empty()){
		//cout<<maxheap.top().id<<endl;
		output.push_back(maxheap.top());
		maxheap.pop();
	}
	reverse(output.begin(),output.end());
	for(auto car:output) cout<<car.id<<endl;
	return;	
}

void mySolution()
{
	int n,k;
	cin>>n>>k;
	string id;
	int x,y;
	vector<Car> cars;
	for(int i=0; i<n; i++){
		cin>>id>>x>>y;
		Car car(id,x,y);
		cars.push_back(car);
	}
	printNearestCars(cars,k);
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
