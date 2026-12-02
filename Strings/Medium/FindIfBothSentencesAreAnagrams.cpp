#include<bits/stdc++.h>
using namespace std;

int main(){
	string sentence1;
	getline(cin,sentence1);
	string sentence2;
	getline(cin,sentence2);
	
	for(char &c : sentence1) c = isalpha(c) ? tolower(c) : ' ';
	for(char &c : sentence2) c = isalpha(c) ? tolower(c) : ' ';
	
	stringstream s1(sentence1);
	stringstream s2(sentence2);
	
	unordered_map<string,int>freq;
	string word;
	
	while(s1>>word){
		freq[word]++;
	}
	
	bool flag=true;
	while(s2>>word){
		if(freq.count(word)<=0 || freq[word]==0){
			flag=false;
			break;
		}else{
			freq[word]--;
		}
	}
	
	for(auto &p : freq){
		if(p.second != 0){
			flag=false;
			break;
		}
	}
	
	if(flag){
		cout<<"The sentences are anagrams.\n";
	}else{
		cout<<"The sentences are not anagrams.\n";
	}
}
