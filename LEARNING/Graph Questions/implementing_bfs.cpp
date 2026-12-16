#include <bits/stdc++.h>

using namespace std;

void bfs(vector<vector<int>> grid){
    queue<int> q;
    unordered_map<int,bool> visited;
    int start = 0;
    q.push(start);
    visited[start] = true;
    while(!q.empty()){
        int parent = q.front();
        cout << parent << "\n";
        for(int node : grid[parent]){
            if(visited[node] == false){
                q.push(node);
                visited[node] = true;
            }
        }
        q.pop();
    }
}

int main(){
    int n;
    cin >> n;
    vector<vector<int>> grid(n);
    int m;
    cin >> m;
    int u,v;
    for(int i = 0; i < m;i++){
        cin >> u >> v;
        grid[u].push_back(v);
        grid[v].push_back(u);
    }
    bfs(grid);
}