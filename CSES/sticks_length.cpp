#include <bits/stdc++.h>

using namespace std;

using ll = long long;

ll solve(vector<ll> nums){
    sort(nums.begin(),nums.end());
    ll index = nums.size()/2;
    ll val = nums[index];
    ll cost = 0;
    for(ll i = 0; i < (ll)nums.size();i++){
        cost += abs(val - nums[i]);
    }
    return cost;

}

int main(){
    ll n;
    cin >> n;
    vector<ll> nums(n);
    for(ll i = 0; i < n;i++){
        cin >> nums[i];
    }
    cout << solve(nums) << "\n";

}