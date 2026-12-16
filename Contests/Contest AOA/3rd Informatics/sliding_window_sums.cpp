#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ll n,k;
    cin >> n >> k;
    ll x,a,b,c;
    cin >> x >> a >> b >> c;
    vector<ll> nums(n);
    nums[0] = x;
    for(int i = 1; i < n;i++){
        nums[i] = a*nums[i-1] + b;
        nums[i] = nums[i] % c;
    }
    ll result = 0;
    ll sum = 0;
    for(int i = 0; i < n;i++){
        if(i < k){
            sum += nums[i];
            if(i == k-1){
                result = sum;
            }
        }
        else{
            sum += nums[i];
            sum -= nums[i-k];
            result = result ^ sum;
        }
    }
    cout << result << "\n";

}