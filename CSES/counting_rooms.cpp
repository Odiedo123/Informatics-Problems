#include <bits/stdc++.h>

using namespace std;

bool fine(int &n,int &m,vector<string> &grid){
    if(m-1 >= 0 && grid[n][m-1] == '1'){
        return false;
    }
    else if(m + 1 < grid[0].size() && grid[n][m+1] == '1'){
        return false;
    }
    else if(n-1 >= 0 && grid[n-1][m] == '1'){
        return false;
    }
    else if(n + 1 < grid.size() && grid[n+1][m] == '1'){
        return false;
    }
    return true;

}

int solve(int &n,int &m,vector<string> &grid){
    int count = 0;
    for(int i = 0; i < n;i++){
        for(int j = 0; j < m;j++){
            if(grid[i][j] == '.'){
                if(fine(i,j,grid) == true){
                    count += 1;
                }
                grid[i][j] = '1';
            }

        }
    }
    return count;
}

int main(){
    int n,m;
    cin >> n >> m;
    vector<string> grid(n);
    for(int i = 0; i <n;i++){
        cin >> grid[i];
    }
    cout << solve(n,m,grid) << "\n";

}