#include <bits/stdc++.h>

using namespace std;
using ll = long long;

signed main(){
    ll t;
    cin >> t;
    while(t--){
        ll n,k;
        cin >> n >> k;
        vector<ll> piles(n);
        vector<ll> weights;
        for(ll i = 0; i < n;i++){
            cin >> piles[i];
        }
        ll sum = 0;
        ll w_new;
        for(ll i = 1; i <= n ;i++){
            if(i <= k + 1){
                w_new = 1 + sum;
                weights.push_back(w_new);
                sum += w_new;
            }
            else{
                sum -= weights[i - k -2];
                w_new = 1 + sum;
                weights.push_back(w_new);
                sum += w_new;
            }
        }
        ll sum2 = 0;
        for(ll i = 0; i < n;i++){
            sum2 += weights[i]*piles[i];
        }
        if(sum2 % 2 == 0){
            cout << "Bob" << "\n";
        }
        else{
            cout << "Alice" << "\n";
        }


    }
}
