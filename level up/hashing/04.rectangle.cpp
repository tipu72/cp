#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

class Point{
public:
	int x,y;
	Point(int x,int y){
		this->x=x;
		this->y=y;
	}
};

class Compare{
public:
	bool operator()(const Point p1,const Point p2)const{
		if(p1.x==p2.x) return p1.y<p2.y;
		return p1.x<p2.x;
	}
};

int count_rectangle(vector<Point> points){
	set<Point,Compare> s;
	for(Point p:points) s.insert(p);
	int ans=0;
	for(auto it=s.begin(); it!=prev(s.end()); it++){
		for(auto jt=next(it); jt!=s.end(); jt++){
			Point p1=*it;
			Point p2=*jt;
			if(p1.x==p2.x or p1.y==p2.y) continue;
			Point p3(p1.x,p2.y);
			Point p4(p2.x,p1.y);
			if(s.find(p3)!=s.end() and s.find(p4)!=s.end()) ans+=1;
		}
	}
	return ans/2;
}

void mySolution()
{
	int n;
	cin>>n;
	int x,y;
	vector<Point> points;
	for(int i=0; i<n; i++){
		cin>>x>>y;
		Point p(x,y);
		points.push_back(p);
	}
	cout<<count_rectangle(points)<<endl;
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
