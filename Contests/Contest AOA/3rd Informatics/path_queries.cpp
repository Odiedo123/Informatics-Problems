#include <bits/stdc++.h>

using namespace std;

void bfs(vector<vector<int>> &grid, unordered_map<int,int> &value, unordered_map<int,int> &cost){
    int start = 1;
    queue<int> q;
    q.push(start);
    cost[start] = value[start];
    unordered_map<int,bool> visited;
    visited[start] = true;
    while(q.empty() == false){
        int node = q.front();
        for(int child : grid[node]){
            if(visited[child] == false){
                visited[child] = true;
                cost[child] = cost[node] + value[child];
                q.push(child);
            }
        }
        q.pop();
    }
}

void update(vector<vector<int>> &grid, unordered_map<int,int> &value, unordered_map<int,int> &cost,int a,int b){
    int start = a;
    queue<int> q;
    q.push(start);
    cost[start] -= value[start];
    cost[start] += b;
    value[start] = b;
    cost[start] = value[start];
    unordered_map<int,bool> visited;
    visited[start] = true;
    while(q.empty() == false){
        int node = q.front();
        for(int child : grid[node]){
            if(visited[child] == false){
                visited[child] = true;
                cost[child] = cost[node] + value[child];
                q.push(child);
            }
        }
        q.pop();
    }
}

int main(){
    int n,q;
    cin >> n >> q;
    vector<vector<int>> grid(n+1);
    unordered_map<int,int> value;
    unordered_map<int,int> cost;
    for(int i = 0; i < n;i++){
        cin >> value[i];
    }
    int u,v;
    for(int i = 0; i < n-1;i++){
        cin >> u >> v;
        grid[u].push_back(v);
        grid[v].push_back(u);
    }
    bfs(grid,value,cost);
    int t;
    int a,b;
    for(int i = 0; i < q ; i++){
        cin >> t;
        if(t == 2){
            cin >> a;
            cout << cost[a] << "\n";
        }
        else{
            cin >> a >> b;
            update(grid,value,cost,a,b);
        }
    }
}