#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int main(){
    ll n,x;
    cin >> n >> x;
    vector<ll> nums(n);
    for(ll i = 0; i < n;i++){
        cin >> nums[i];
    }
    map<ll,ll> count;
    ll curr_sum = 0;
    ll sol = 0;
    for(ll i = 0; i < n;i++){
        curr_sum += nums[i];
        if(count[curr_sum-x] > 0){
            sol += count[curr_sum-x];
        }
        if(curr_sum == x){
            sol += 1;
        }
        count[curr_sum] += 1;
    }
    cout << sol << "\n";
}
