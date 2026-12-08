#include <bits/stdc++.h>
using namespace std;

const int N=1e6+2;
int idx[N];

string simplifyPath(string path){
    vector<string> st;
    string token;
    stringstream ss(path);
    while(getline(ss,token,'/')){
        if(token.empty() or token==".") continue;
        else if(token==".."){
            if(!st.empty()) st.pop_back();   
        }else st.push_back(token);
    }
    if(st.empty()) return "/";
    string result;
    for(string dir:st) result+="/"+dir;
    return result;
}

string simplifyPath(string path){
    bool absolute=path[0]=='/';
    vector<string> st;
    stringstream ss(path);
    string token;
    while(getline(ss,token,'/')){
        if(token.empty() or token==".") continue;
        if(token==".."){
            if(!st.empty() and st.back()!="..") st.pop_back();
            else if(!absolute) st.push_back("..");  
        }else st.push_back(token); 
    }
    string res=absolute?"/":"";
    for(int i=0; i<st.size(); i++){
        if(i>0) res+="/";
        res+=st[i];
    }
    if(res.empty()) return absolute?"/":".";
    return res;
}

string simplifyPath(string path){
    istringstream iss(path);
	string token;
	vector<string> tokens;
	bool rootdir=path[0]=='/';
	while(getline(iss,token,'/')){
		if(token!="." and token!=""){
			tokens.push_back(token);
		}
	} 
	vector<string> stack;	
	if(path[0]=='/') stack.push_back("");
	for(string token:tokens){
		if(token==".."){
			//pop back prev
			if(stack.size()==0 or stack[stack.size()-1]=="..") stack.push_back(token);
			// checkingthis condition, pop back previous except root '/' when current is '.'
			else if(stack[stack.size()-1]!="") stack.pop_back();	
	    }else stack.push_back(token);	
	}
	//corner case
	if(stack.size()==1 and stack[0]=="") return "/";
	//otherwise construct the string
	ostringstream oss;
	int i=0;
	for(auto token:stack){
		if(i!=0) oss<<"/";
		i++;
		oss<<token;
	}
	return oss.str();
}

void mySolution()
{
    string path;
    cin>>path;
    cout<< simplifyPath(path);
	
}

int main()
{
	ios::sync_with_stdio(false);
  	cin.tie(nullptr);
  
	int T=1; //cin>>T;
	while(T--) mySolution();

	return 0;
}
