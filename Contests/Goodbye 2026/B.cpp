#include <bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,m;
        cin >> n >> m;
        int x,y;
        cin >> x >> y;
        if((x == 1) || (x == n) || (y == 1) || (y == m)){
            cout << "Alice" << "\n";
        }
        else{
            int num = n*m -5;
            if(num % 2 == 1){
                cout << "Alice" << "\n";
            }
            else{
                cout << "Bob" << "\n";
            }
        }
    }
}