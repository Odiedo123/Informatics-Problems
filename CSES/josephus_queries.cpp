#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll queries(ll q,ll k){
    ll ans;
    if(q % 2 == 1){
        ans = 2*k % q;
        if(k == q){
            return k;
        }
        return ans;
    }
    else{
        if(k > q/2){
            ans = (2*k + 1)% q;
            if(k == q){
                return 1;
            }
            return ans;

        }
        else{
            ans = 2*k;
            return ans;
        }
    }

}

int main(){
    ll n;
    cin >> n;
    ll a,b;
    for(ll i = 0; i < n;i++){
        cin >> a >> b;
        cout << queries(a,b) << "\n";
    }
}