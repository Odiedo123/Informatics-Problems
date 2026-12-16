#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        ll a,b,c;
        cin >> a >> b >> c;
        if(b < a && b < c){
            cout << "NO" << "\n";
        }
        else if(b-a == c || b-c == a){
            cout << "YES" << "\n";
        }
        else{
            cout << "NO" << "\n";
        }
    }
}