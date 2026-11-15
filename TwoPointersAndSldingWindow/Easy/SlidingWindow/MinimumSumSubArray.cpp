#include<bits/stdc++.h>
using namespace std;

int minimumSumSubarray(vector<int>& nums, int l, int r) {
	int minimumPositiveSum = INT_MAX;
    int n = nums.size();
    for(int k=l;k<=r;k++){
    	int sum=0;
    	for(int i=0;i<k;i++){
    		sum+=nums[i];
    	}
    	if (sum > 0) {
            minimumPositiveSum = min(minimumPositiveSum, sum);
        }
        
        // slide window one at a time
        for(int i=k;i<n;i++){
        	sum+=nums[i]-nums[i-k];
        	if(sum>0){
        		minimumPositiveSum = min(minimumPositiveSum, sum);
        	}
        }
    }
    return minimumPositiveSum == INT_MAX ? -1 : minimumPositiveSum;
}

int main(){
	int n,l,r;
	cin>>n>>l>>r;
	vector<int>arr(n);
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	cout<<minimumSumSubarray(arr,l,r)<<endl;
}