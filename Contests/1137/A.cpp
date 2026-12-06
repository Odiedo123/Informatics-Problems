#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        ll x;
        cin >> x;
        if(x%2 == 1){
            cout << "YES" << "\n";
        }
        else{
            if(x % 4 == 0){
                cout << "YES" << "\n";
            }
            else{
                cout << "NO" << "\n";
            }
        }
    }
}