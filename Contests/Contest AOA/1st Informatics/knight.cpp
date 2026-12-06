#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n;
    cin >> n;
    vector<vector<int>> grid(n);
    grid[0]...
    for(int i = 0; i < n;i++){
        for(int k = 0; k< n; k++){
            grid[i][k].push_back(min(grid[i-2][k-1],grid[i-2][k-1])+ 1)
        }
    }
}