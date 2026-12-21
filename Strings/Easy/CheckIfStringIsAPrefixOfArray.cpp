#include<bits/stdc++.h>
using namespace std;

bool isPrefixString(string s,vector<string>&words){
	string res="";
	for(int i=0;i<words.size();i++){
		res+=words[i];
		cout<<res<<endl;
		if(res==s){
			return true;
		}
	}
	return false;
}

int main(){
	string s;
	cin>>s;
	int n;
	cin>>n;
	vector<string>words(n);
	for(int i=0;i<n;i++){
		cin>>words[i];
	}
	cout<<isPrefixString(s,words)<<endl;
}