#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int solve(ll n, ll x, vector<ll> weights){
    ll gons = 0;
    ll prev = 0;
    ll l = 0;
    ll r = n-1;
    while(l <= r){
        if(l == r){
            gons += 1;
            break;
        }
        else if(weights[l] + weights[r] > x){
            gons += 1;
            r -= 1;
        }
        else{
            gons += 1;
            r -= 1;
            l += 1;
        }
    }
    return gons;
}

int main(){
    ll n,x;
    cin >> n >> x;
    vector<ll> weights(n);
    for(ll i = 0; i < n;i++){
        cin >> weights[i];
    }
    sort(weights.begin(),weights.end());
    cout << solve(n,x,weights) << "\n";

}