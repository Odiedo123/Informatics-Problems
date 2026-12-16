#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,m;
        cin >> n >> m;
        vector<string> grid;
        string input;
        for(int i = 0; i < n;i++){
            cin >> input;
            grid.push_back(input);
        }
        if(n == 2){
            ll sum1 = 0;
            ll sum2 = 0;
            for(int i = 0; i < m;i++){
                if(grid[0][i] == '1'){
                    sum1 += 1;
                }
                if(grid[1][i] == '1'){
                    sum2 += 1;
                }
            }
            if(((sum1 % 2) == 0) && ((sum2 % 2) == 0)){
                cout << "YES" << "\n";
            }
            else if(((sum1 % 2) == 1) && ((sum2 % 2) == 1)){
                bool out = false;
                for(int i = 0; i < m; i++){
                    if((grid[0][i] == grid[1][i]) && (grid[0][i] == '1')){
                        cout << "YES" << "\n";
                        out = true;
                        break;
                    }
                }
                if(out == false){
                    cout << "NO" << "\n";
                }
            }
            else{
                cout << "NO" << "\n";
            }
        }
        else{
            if(((n % 2) == 0) || ((m % 2) == 0)){
                cout << "YES" << "\n";
            }
            else{
                cout << "NO" << "\n";
            }
        }
    }
}