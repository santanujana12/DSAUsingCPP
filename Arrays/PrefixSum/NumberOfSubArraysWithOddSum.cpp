#include<bits/stdc++.h>
using namespace std;

// TLE Solution
int numOfSubarrays(vector<int>& arr) {
    vector<int>oddSums;
    for(int i=0;i<arr.size();i++){
        int sum=0;
        for(int j=i;j<arr.size();j++){
            sum+=arr[j];
            if(sum%2!=0){
                oddSums.push_back(sum);
            }
        }
    }
    return oddSums.size();
}

// Prefix Sum technique
int numOfSubarraysPrefixSum(vector<int>&arr){
	int MOD=1e9+7;
	int count=0,prefixSum=0;
	// considering evenCount to be 1 
	int oddCount=0,evenCount=1;
	for(int i=0;i<arr.size();i++){
		prefixSum+=arr[i];
		if(prefixSum%2==0){
			count+=oddCount;
			evenCount++;
		}else{
			count+=evenCount;
			oddCount++;
		}
		count=count%MOD;
	}
	return count;
}

int main(){
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	cout<<numOfSubarraysPrefixSum(arr)<<endl;
}