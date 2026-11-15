#include<bits/stdc++.h>
using namespace std;

int longestMonotonicSubarray(vector<int>&arr){
	int maxIncreasingLength=1,maxDecreasingLength=1;
	
	for(int i=0;i<arr.size();i++){
		// for increasing
		int curr = arr[i];
		int increasingLength=1;
		for(int j=i+1;j<arr.size();j++){
			if(curr>=arr[j]){
				break;
			}else{
				increasingLength++;
				curr = arr[j];
			}
		}
		maxIncreasingLength = max(increasingLength,maxIncreasingLength);
		//decreasing
		curr = arr[i];
		int decreasingLength=1;
		for(int j=i+1;j<arr.size();j++){
			if(curr<=arr[j]){
				break;
			}else{
				decreasingLength++;
				curr=arr[j];
			}
		}
		maxDecreasingLength=max(maxDecreasingLength,decreasingLength);
	}
	return max(maxDecreasingLength,maxIncreasingLength);
}

int main(){
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	cout<<longestMonotonicSubarray(arr)<<endl;
}