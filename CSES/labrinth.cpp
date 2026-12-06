#include <bits/stdc++.h>

using namespace std;
using ll = long long;
bool visited[1000][1000];
vector<vector<char>> paths(1000,vector<char>(1000));
vector<string> grid;

ll n,m;

bool is_valid(ll x, ll y){
    if((x >= 0 && x < n) && (y >= 0 && y < m) && (grid[x][y] != '#') && (visited[x][y] == false)){
        return true;
    }
    return false;
}   

bool bfs(vector<string> &grid, pair<ll,ll> start){
    queue<pair<ll,ll>> q;
    pair<ll,ll> node;
    pair<ll,ll> new_node;
    string path;
    string new_path;
    q.push(start);
    while(!q.empty()){
        node = q.front();
        q.pop();
        if(grid[node.first][node.second] == 'B'){
            return true;
        }
        if(is_valid(node.first + 1,node.second)){
            new_node.first = node.first + 1;
            visited[new_node.first][new_node.second] = true;
            'D';
            q.push(new_node);
        }
        if(is_valid(node.first,node.second + 1)){
            new_node.first = node.second + 1;
            visited[new_node.first][new_node.second] = true;
            'R';
            q.push(new_node);
        }
        if(is_valid(node.first - 1,node.second)){
            new_node.first = node.first - 1;
            visited[new_node.first][new_node.second] = true;
            'U';
            q.push(new_node);
        }
        if(is_valid(node.first,node.second - 1)){
            new_node.first = node.second - 1;
            visited[new_node.first][new_node.second] = true;
            'L';
            q.push(new_node);
        }
    }
    return false;
}

int main(){
    cin >> n >> m;
    string input;
    for(ll i = 0; i < n;i++){
        cin >> input;
        grid.push_back(input);
        input = "";
    }
    pair<int,int> start;
    if(bfs(grid,start)){
        cout << "YES" << "\n";
    }
    else{
        cout << "NO" << "\n";
    }

}