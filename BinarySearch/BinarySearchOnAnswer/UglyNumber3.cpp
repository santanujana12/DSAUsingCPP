#include<bits/stdc++.h>
#define ll long long int
using namespace std;

ll ab,ac,bc,abc;

// Inclusion - Exclusion Principle
ll countNthUglyNumber(ll n,int a,int b,int c){
	ll count = n/a+n/b+n/c;
	count-=n/ab;
	count-=n/ac;
	count-=n/bc;
	count+=n/abc;
	return count;
}

int nthUglyNumber(int n, int a, int b, int c) {
  	ab = lcm(1LL*a,1LL*b);
  	ac = lcm(1LL*a,1LL*c);
  	bc = lcm(1LL*b,1LL*c);
  	abc = lcm(1LL*ab,1LL*c);
  	
  	int l = 1,r=2e9;
  	int result=0;
  	while(l<=r){
  		int mid = l+(r-l)/2;
  		if(countNthUglyNumber(mid,a,b,c)>=n){
  			result=mid;
  			r=mid-1;
  		}else{
  			l=mid+1;
  		}
  	}
  	return result;
}

int main(){
	int n,a,b,c;
	cin>>n>>a>>b>>c;
	cout<<nthUglyNumber(n,a,b,c)<<endl;
}