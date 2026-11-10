#include<bits/stdc++.h>
using namespace std;

typedef pair<int, int> P;       // waitTime,index
typedef tuple<long long, int, int> T; // finishTime, waitTime, index

vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
    int n = servers.size();
    int m = tasks.size();
    
    priority_queue<P, vector<P>, greater<P>> freeServers;
    priority_queue<T, vector<T>, greater<T>> busyServers;
    vector<int> result(m);

    // put all the servers in free position
    for (int i = 0; i < servers.size(); i++) {
        freeServers.push({servers[i], i});
    }

    for (int i = 0; i < m; i++) {
        while (!busyServers.empty() and get<0>(busyServers.top()) <= i) {
            auto [finishTime, waitTime, index] = busyServers.top();
            busyServers.pop();
            freeServers.push({waitTime, index});
        }
        // If all servers busy then assign the task with lowest load
        if (freeServers.empty()) {
            auto [finishTime, waitTime, index] = busyServers.top();
            busyServers.pop();
            result[i] = index;
            busyServers.push({finishTime + tasks[i], waitTime, index});
        } else {
            auto [waitTime, index] = freeServers.top();
            freeServers.pop();
            result[i] = index;
            busyServers.push({i + tasks[i], waitTime, index});
        }
    }
    return result;
}

int main(){
	int n,m;
	cin>>n>>m;
	vector<int>servers(n);
	vector<int>task(m);
	for(int i=0;i<n;i++){
		cin>>servers[i];
	}
	for(int i=0;i<m;i++){
		cin>>tasks[i];
	}
	vector<int>result = assignTasks(servers,tasks);
	for(auto i:result){
		cout<<i<<" ";
	}
	cout<<endl;
}