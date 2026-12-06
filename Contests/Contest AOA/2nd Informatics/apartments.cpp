#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ll n,m,k;
    cin >>n >> m >> k;
    vector<ll> des(n);
    for(ll i = 0; i <n; i++){
        cin >> des[i];
    }
    vector<ll> app(m);
    unordered_map<ll,bool> taken;
    for(ll i = 0; i < m ;i++){
        cin >> app[i];
    }
    sort(app.begin(),app.end());
    sort(des.begin(),des.end());
    ll count  = 0 ;
    ll prev_ind = 0;
    bool stop = false;
    for(ll i  = 0; i < n;i++){
        if(stop == true){
            break;
        }
        for(ll l = prev_ind; l < m ;l++){
            if(app[l] > des[i] + k){
                break;
            }
            if(app[l] <= des[i] + k && app[l] >= des[i]-k){
                if(taken[l] == false){
                    count += 1;
                    taken[l] = true;
                    prev_ind = l;
                    if(l == m-1){
                        stop = true;
                    }
                    break;
                }
            }
        }
    }
    cout << count << "\n";
}