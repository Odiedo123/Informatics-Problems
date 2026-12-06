#include <vector>
#include <iostream>

using namespace std;
using ll = long long;
vector<string> grid;
int a,b;

void rec(int x,int y){
    if((x+1 < a) && (grid[x+1][y] == '.')){
        grid[x+1][y] = '#';
        rec(x+1,y);
    }
    if((y+1 < b) && (grid[x][y+1] == '.')){
        grid[x][y+1] = '#';
        rec(x+1,y);
    }
    if((x-1 >= 0) && (grid[x-1][y] == '.')){
        grid[x-1][y] = '#';
        rec(x+1,y);
    }
    if((y-1 >= 0) && (grid[x][y-1] == '.')){
        grid[x][y-1] = '#';
        rec(x+1,y);
    }

}

int main(){
    cin.tie(NULL);
    cin >> a >> b;
    char input;
    for(int i = 0;i < a;i++){
        grid.push_back("");
        for(int k = 0;k < b; k++){
            cin >> input;
            grid[i] = grid[i] + input;
        }
    }
    ll count = 0;
    for(int i = 0; i < a;i++){
        for(int k = 0; k < b;k++){
            if((grid[i][k] == '.')){
                count += 1;
                grid[i][k] = '#';
                rec(i,k);
            }
        }
    }
    cout << count << "\n";
}