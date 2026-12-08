#include<bits/stdc++.h>
#define ll long long int
using namespace std;


int minimumAverageDifference(vector<int>&nums){
	int n = nums.size();
	ll right_sum=0;
	for(int i=n-1;i>=0;i--){
		right_sum+=nums[i];
	}
	ll current_sum=0;
	int minIndex=0;
	ll currentAvg = 0;
	int currentElements = 0;
	int rightElements = 0;
	ll rightAvg = 0;
	ll minAvg = INT_MAX;
	for(int i=0;i<n;i++){
		current_sum+=nums[i];
		currentElements = i+1;
		rightElements = n-i-1;
		right_sum -= nums[i];
		currentAvg = current_sum/currentElements;
		rightAvg = (rightElements == 0) ? 0 : right_sum / rightElements;
		if (abs(currentAvg - rightAvg) < minAvg) {
			minAvg = abs(currentAvg - rightAvg);
			minIndex = i;
		}
	}
	return minIndex;
}

int main(){
	int n;
	cin>>n;
	vector<int>nums(n);
	for(int i=0;i<n;i++){
		cin>>nums[i];
	}
	cout<<minimumAverageDifference(nums)<<endl;
}