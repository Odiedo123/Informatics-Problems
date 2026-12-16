#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll solve(ll &n,unordered_map<ll,ll> &storage){
    ll mod = 1e9 + 7;

    for(ll i = 2; i <= n;i++){
        if(i <= 6){
            storage[i] += 1;
        }
        for(int j = 1; j <= 6;j++){
            storage[i] += storage[i-j];
            storage[i] = (storage[i] % mod);
        }
    }
    return storage[n];

}

int main(){
    ll n;
    cin >> n;
    unordered_map<ll,ll> storage;
    storage[1] = 1;
    cout << solve(n,storage) << "\n";
}