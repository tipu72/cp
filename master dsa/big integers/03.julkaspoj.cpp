#include <bits/stdc++.h>
using namespace std;
 
string addStrings(string a,string b){
    int carry=0;
    string res="";
    int i=a.size()-1, j=b.size()-1;
    while(i>=0 || j>=0 || carry){
        int sum=carry;
        if(i>=0) sum+=a[i--]-'0';
        if(j>=0) sum+=b[j--]-'0';
        res.push_back(sum%10+'0');
        carry=sum/10;
    }
    reverse(res.begin(),res.end());
    return res;
}
 
string subStrings(string a,string b){
    int borrow=0;
    string res="";
    int i=a.size()-1, j=b.size()-1;
    while(i>=0){
        int diff=(a[i]-'0')-borrow;
        if(j>=0) diff-=(b[j--]-'0');
        if(diff<0){
            diff+=10;
            borrow=1;
        }else borrow=0;
        res.push_back(diff+'0');
        i--;
    }
    while(res.size()>1 && res.back()=='0') res.pop_back();
    reverse(res.begin(),res.end());
    return res;
}
 
string divBy2(string a){
    string res="";
    int carry=0;
    for(char c:a){
        int num=carry*10+(c-'0');
        res.push_back(num/2+'0');
        carry=num%2;
    }
    while(res.size()>1 && res[0]=='0') res.erase(res.begin());
    return res;
}
 
int main() {
    for (int t=0; t<10; t++){
        string total,diff;
        cin>>total>>diff;
        string klaudia=divBy2(addStrings(total,diff));
        string natalia=subStrings(total,klaudia);
        cout<<klaudia<<"\n"<<natalia<<"\n";
    }
    return 0;
}