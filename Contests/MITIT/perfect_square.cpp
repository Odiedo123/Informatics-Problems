#include <bits/stdc++.h>

using namespace std;
using ll = long long;

bool check_square(ll n){
    ll l = sqrt(n);
    if(n == pow(l,2)){
        return true;
    }
    return false;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        vector<ll> nums(n);
        for(ll i = 0; i <n;i++){
            cin >> nums[i];
        }
        bool out = true;
        for(ll i = 0; i < n-1;i++){
            if(check_square(nums[i] + nums[i+1]) == false){
                out = false;
                cout << -1 << "\n";
                break;
            }
        }
        if(out == true){
            for(ll i = 0; i < n;i++){
                if(i % 2 == 0){
                    for(ll element : nums){
                        cout << element << " ";
                    }
                    cout << "\n";
                }
                else{
                    for(ll i = 1; i < n;i++){
                        cout << nums[i] << " ";
                    }
                    cout << nums[n-2] << "\n";
                }
            }
        }
    }
}