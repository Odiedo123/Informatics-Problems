#include <bits/stdc++.h>

using namespace std;

int dfs(vector<vector<int>> &adj_list, int node, unordered_map<int,int> &sub){
    for(int child : adj_list[node]){
        sub[node] += (1 + dfs(adj_list,child,sub));
    }
    return sub[node];
}

int main(){
    int n;
    cin >> n;
    vector<vector<int>> adj_list(n);
    unordered_map<int,int> sub;
    int input;
    for(int i = 1;i <= n-1;i++){
        cin >> input;
        input -= 1;
        adj_list[input].push_back(i);
    }
    dfs(adj_list,0,sub);
    for(int i = 0; i < n;i++){
        cout << sub[i] << " ";
    }
    cout << "\n";
    
}