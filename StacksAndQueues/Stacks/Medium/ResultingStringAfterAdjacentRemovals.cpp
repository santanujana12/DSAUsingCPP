#include<bits/stdc++.h>
using namespace std;

string resultingString(string s){
	stack<char>st;
	for(int i=0;i<s.length();i++){
		if(!st.empty()){
			char a = st.top();
			if(abs(s[i]-a)==1 || abs(s[i]-a)==25){
				st.pop();
				continue;
			}
		}
		st.push(s[i]);
	}
	string res="";
	while(!st.empty()){
		res+=st.top();
		st.pop();
	}
	reverse(res.begin(),res.end());
	return res;
}

int main(){
	string s;
	cin>>s;
	cout<<resultingString(s)<<endl;
}