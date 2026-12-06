#include <bits/stdc++.h>

using namespace std;
using ll = long long;

string solve(ll x,ll k){
    if(k == 1){
        if(x == 1 || x == 2 || x== 3){
            return "YES";
        }
        else{
            return "NO";
        }
    }
    ll l1 = k/2;
    ll l2 = k/2;
    if(k % 2 == 1){
        l1 += 1;
    }
    if((3*(l1) + 2*(l2) >= x) && (x >= (l1) + 2*(l2))){
        return "YES";
    }
    else{
        return "NO";
    }
}
int main(){
    int t;
    cin >> t;
    while(t--){
        ll x,k;
        cin >> x >> k;
        cout << solve(x,k) << "\n";
    }
}