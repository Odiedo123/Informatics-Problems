#include <bits/stdc++.h>

using namespace std;
using ll = long long;
ll mod = 1e9 + 7;

int main(){
    ll n;
    cin >> n;
    int num = 1;
    for(int i = 0; i < n;i++){
        num *= 2;
        num = num % mod;
    }
    cout << num << "\n";
}