#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n;
        ll total = 0;
        cin >> n;
        vector<ll> nums(n+1);
        unordered_map<ll,ll> prev;
        nums[0] = 0;
        for(ll i = 1; i <= n;i++){
            cin >> nums[i];
        }
        ll r = 1;
        ll index = 0;
        while(r <= n){
            if(prev[nums[r]] == 0 || prev[nums[r]] <= index){
                prev[nums[r]] = r;
            }   
            else{
                total += 1;
                index = prev[nums[r]] - 1;
                prev[nums[r]] = r;
            }
            r += 1;
        }
        cout << total << "\n";
    }
}