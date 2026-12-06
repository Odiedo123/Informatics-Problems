#include <bits/stdc++.h>

using namespace std;
using ll = long long;
int main(){
    ll t;
    cin >> t;
    while(t--){
        ll m,n;
        cin >> m >> n;
        if(m == 0){
            if(n == 0){
                cout << "YES" << "\n";
                cout << 0 << " " << 0 << " " << 0 << "\n";
            }
            else{
                cout << "NO" << "\n";
            }
        }
        else{
            ll k = n/m;
            if(k > m + 1 || (k == m + 1 && n%m != 0)){
                cout << "NO" << "\n";
            }
            else{
                cout << "YES" << "\n";
                if(k == m+1){
                    cout << m << " " << m << " " << m << "\n";
                }
                else{
                    cout << k << " " << m << " " << n%m << "\n";
                }
            }
        }
    }
}   