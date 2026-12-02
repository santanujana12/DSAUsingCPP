#include<bits/stdc++.h>
using namespace std;

string digitSum(string s, int k) {
	while(s.length()>k){
		string res="";
		for(int i=0;i<s.length();i+=k){
			string temp=s.substr(i,k);
			int sum=0;
			for(int j=0;j<temp.length();j++){
				sum+=temp[j]-'0';
			}
			res+=to_string(sum);
		}
		s=res;
	}
	return s;
}

int main(){
	string s;
	int k;
	cin>>s>>k;
	cout<<digitSum(s,k)<<endl;
}