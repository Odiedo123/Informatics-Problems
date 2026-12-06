#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ll n;
    cin >> n;
    vector<ll> subs(n-1);
    unordered_map<ll,ll> count_in;
    unordered_map<ll,ll> subor;
    vector<vector<ll>> boss(n);
    unordered_map<ll,ll> check;
    vector<ll> lowest;
    vector<ll> count;
    ll input;
    for(ll i = 1; i <= n-1;i++){
        cin >> input;
        input -= 1;
        boss[i].push_back(input);
        check[i] = input;
        count_in[input] += 1;
    }
    for(ll i = 1; i <= n-1;i++){
        if(count_in[i] == 0){
            lowest.push_back(i);
        }
    }
    vector<ll> lowest2;
    while((lowest.size() != 0) && ((lowest.size() != 1) && (lowest[0] != 0))){
        for(ll i : lowest){
            for(ll k : boss[i]){
                subor[k] += subor[i] + 1;
                count_in[k] -= 1;
                if(count_in[k] == 0){
                    lowest2.push_back(k);
                }
            }
        }
        lowest = lowest2;
        lowest2 = {};
    }
    for(int i = 1; i < n;i++){
        if(check[check[i]] == i){
            subor[i] += 1;
        }
    }
    subor[0] = n-1;
    for(ll i = 0; i < n;i++){
        cout << subor[i] << ' ';
    }
    cout << "\n";
}