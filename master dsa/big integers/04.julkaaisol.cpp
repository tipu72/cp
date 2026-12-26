#include <bits/stdc++.h>
#include <boost/multiprecision/cpp_int.hpp>
using namespace std;
using namespace boost::multiprecision;

int main(){
    cpp_int s,d;
    for(int i=0; i<10; i++){
        cin>>s>>d;
        cpp_int klaudia=(s+d)/2;
        cpp_int natalia=(s-d)/2;
        cout<<klaudia<<endl;
        cout<<natalia<<endl;
    }
    return 0;
}