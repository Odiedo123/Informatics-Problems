#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int n,m;
    cin >> n >> m;
    vector<string> grid;
    char input;
    for(int i = 0;i < n;i++){
        grid.push_back("");
        for(int k = 0;k < m; k++){
            cin >> input;
            grid[i] = grid[i] + input;
        }
    }
    ll count = 0;
    for(int i = 0;i < n;i++){
        for(int k = 0;k < m; k++){
            if((i-1 >= 0) && (grid[i-1][k] == '.')){
                continue;
            }
            if((k-1 >= 0) && (grid[i][k-1] == '.')){
                continue;
            }
            else{
                count += 1;
            }
        }
    }
}