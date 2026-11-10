#include<bits/stdc++.h>
using namespace std;

 vector<int> diStringMatch(string s) {
    vector<int>result;
    int d = s.length();
    int i = 0;
    for(int j=0;j<=s.length();j++){
        if(s[j]=='D'){
            result.push_back(d);
            d--;
        }else{
            result.push_back(i);
            i++;
        }
    }
    return result;
}

int main(){
	string s;
	cin>>s;
	vector<int>result = diStringMatch(s);
	for(int i=0;i<result.size();i++){
		cout<<result[i]<<" ";
	}
	cout<<endl;
}