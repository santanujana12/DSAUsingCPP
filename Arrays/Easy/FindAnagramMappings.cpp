#include<bits/stdc++.h>
using namespace std;

vector<int> anagramMappings(vector<int>& nums1, vector<int>& nums2) {
    unordered_set<int>s;
    vector<int>result;
    for(int i=0;i<nums1.size();i++){
        for(int j=0;j<nums2.size();j++){
            if(nums1[i]==nums2[j] && s.find(j)==s.end()){
                s.insert(j);
                result.push_back(j);
                break;
            }
        }
    }
    return result;
}

int main(){
	int n;
	cin>>n;
	vector<int>arr1(n);
	vector<int>arr2(n);
	for(int i=0;i<n;i++){
		cin>>arr1[i];
	}
	for(int i=0;i<n;i++){
		cin>>arr2[i];
	}
	vector<int>result = anagramMappings(arr1,arr2);
	for(auto i:result){
		cout<<i<<" ";
	}
	cout<<endl;
}