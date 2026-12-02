/* Weekend Events
Chef has received 
N
N requests to organize events over a weekend of 
48
48 hours.

Event 
i
i starts at hour 
S
i
S 
i
​
 , ends at hour 
E
i
E 
i
​
 , and offers a payment of 
C
i
C 
i
​
  rupees. Chef receives the payment only if he attends the entire event.

Chef can organize only one event at a time, so the events he chooses must not overlap. However, he can attend an event that starts exactly when another chosen event ends.

Find the maximum total payment Chef can earn by choosing which events to organize.

Input Format
The first line contains an integer 
T
T, the number of test cases.
For each test case:
The first line contains an integer 
N
N, the number of events.
Each of the next 
N
N lines contains three space-separated integers 
S
i
S 
i
​
 , 
E
i
E 
i
​
 , and 
C
i
C 
i
​
  — the starting hour, ending hour, and payment for event 
i
i.
Output Format
For each test case, print the maximum total payment Chef can earn on a separate line.

Constraints
1
≤
T
≤
10
1≤T≤10
1
≤
N
≤
2000
1≤N≤2000
0
≤
S
i
<
E
i
≤
48
0≤S 
i
​
 <E 
i
​
 ≤48
0
≤
C
i
≤
10
6
0≤C 
i
​
 ≤10 
6
 
All starting and ending times are integers measured from the beginning of the weekend.
Sample 1:
Input
Output
2
4
0 3 40
3 6 50
0 6 80
6 8 30
3
2 10 100
3 5 40
6 9 50
120
100
Explanation:
Test case 1: Chef can organize events 
1
1, 
2
2, and 
4
4, earning 
40
+
50
+
30
=
120
40+50+30=120 rupees. Each event starts exactly when the previous one ends, so they do not overlap.

Test case 2: Organizing event 
1
1 alone earns 
100
100 rupees. It overlaps with both other events, so neither can be chosen with it. Organizing events 
2
2 and 
3
3 instead earns 
40
+
50
=
90
40+50=90 rupees. Therefore, the maximum payment is 
100
100 rupees.

*/

#include <bits/stdc++.h>
using namespace std;

struct Event{
	int s,e;
	long long c;
};

bool compareEvents(const Event &a,const Event &b){
	return a.s<b.s;
}

vector<long long> memo;

long long maximumEarnedMoney(int i,int n,vector<Event>&events){
	if(i>=n){
		return 0;
	}
	if(memo[i]!=-1){
		return memo[i];
	}
	long long skip = maximumEarnedMoney(i+1,n,events);
	int next = n;
	for(int j=i+1;j<n;j++){
		// if start time is greater than end take that
		if(events[j].s>=events[i].e){
			next = j;
			break;
		}
	}
	long long pick = events[i].c + maximumEarnedMoney(next,n,events);
	return memo[i]=max(skip,pick);
}

int main() {
    int t;
    cin>>t;
    while(t!=0){
        int n;
        cin>>n;
        
        vector<Event>events(n);
        for(int i=0;i<n;i++){
        	cin>>events[i].s>>events[i].e>>events[i].c;
        }
        memo.assign(n, -1);
        sort(events.begin(),events.end(),compareEvents);
        cout<<maximumEarnedMoney(0,n,events)<<endl;
        t--;
    }
    
}
