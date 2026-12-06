#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ll n;
    cin >> n;
    vector<ll> nums(n);
    for(ll i = 0; i < n;i++){
        cin >> nums[i];
    }
    ll op = 0;
    for(ll i = 1; i < n;i++){
        if(nums[i] < nums[i-1]){
            op += nums[i-1] - nums[i];
            nums[i] += nums[i-1] - nums[i];
        }
    }
    cout << op << "\n";
}