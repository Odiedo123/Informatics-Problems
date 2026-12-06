#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        ll n,k;
        cin >> n >> k;
        vector<ll> a(n);
        unordered_map<ll,ll> map;
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        ll l = 0;
        ll count = 0;
        ll unique = 0;
        for(int i = 0; i < n;i++){
            if(i < n-k){
                if(map[a[i]] == 0){
                    unique += 1;
                }
                map[a[i]] += 1;
            }
            else{
                map[a[i]] += 1;
                if(map[a[i]] == 1){
                    unique += 1;
                }
                if(unique == 1){
                    count += 1;
                }
                map[a[l]] -= 1;
                if(map[a[l]] == 0){
                    unique -= 1;
                }
                l += 1;
            }
        }
        cout << count << "\n";
    }
}