#include<bits/stdc++.h>
using namespace std;

string replaceDigits(string s) {
	string res="";
	for(int i=0;i<s.length();i++){
	   	if(s[i]>'9'){
	   		res.push_back(s[i]);
	   	}else{
	   		int a = (int)s[i-1];
	   		res.push_back((char)((int)a+(int)s[i]-'0'));
	   	}
	}     
	return res;
}

int main(){
	string s;
	cin>>s;
	cout<<replaceDigits(s)<<endl;
}