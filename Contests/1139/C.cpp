#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll solve(vector<ll> &prefix_sum,vector<ll> &vals, ll n,unordered_map<ll,ll> &present){
    ll count = 0;
    ll val;
    ll curr_sum = 0;
    for(ll i = 0; i < n;i++){
        curr_sum += vals[i];
        prefix_sum.push_back(curr_sum);
    }
    present[prefix_sum[1]] += 1;
    for(ll i = 2; i < n;i++){
        if((prefix_sum[n] - prefix_sum[i] + 1) == 0){
            if(prefix_sum[i] == 0){
                count += i-1;
            }
            present[prefix_sum[i]] += 1;
            continue;
        }
        if((prefix_sum[i]) % (prefix_sum[n] - prefix_sum[i] + 1) == 0){
            val = prefix_sum[i]/(prefix_sum[n] - prefix_sum[i] + 1);
            count += present[val];
        }
        present[prefix_sum[i]] += 1;
    }
    return count;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        vector<ll> vals(n);
        vector<ll> prefix_sum;
        unordered_map<ll,ll> present;
        prefix_sum.push_back(0);
        for(ll i = 0; i < n;i++){
            cin >> vals[i];
        }
        cout << solve(prefix_sum,vals,n,present) << "\n";
    }
}
