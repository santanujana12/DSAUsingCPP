#include<bits/stdc++.h>
#define ll long long int
using namespace std;

long long subArrayRanges(vector<int>& nums) {
	ll sum=0;
	for(int i=0;i<nums.size();i++){
		int maxVal = nums[i], minVal = nums[i];
		for(int j=i;j<nums.size();j++){
			maxVal = max(maxVal,nums[j]);
			minVal = min(minVal,nums[j]);
			sum += (maxVal-minVal);
		}
	}
	return sum;
}

int main(){
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	cout<<subArrayRanges(arr)<<endl;
}