#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ll n,x;
    cin >> n >> x;
    vector<ll> nums(n);
    for(int i = 0 ; i < n; i++){
        cin >> nums[i];
    }
    if(x < *min_element(nums.begin(),nums.end())){
        cout << -1 << "\n";
    }
    else{

    }
}