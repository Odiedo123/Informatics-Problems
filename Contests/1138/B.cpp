#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n,k,p;
        cin >> n >> k >> p;
        vector<ll> nums(n);
        vector<ll> part_sum;
        part_sum.push_back(0);
        ll sum = 0;
        for(ll i = 0; i < n;i++){
            cin >> nums[i];
        }
        ll index = n;
        ll total = 0;
        sort(nums.begin(),nums.end());
        for(ll i = 0; i < n;i++){
            sum += nums[i];
            part_sum.push_back(sum);
        }
        for(ll i = 0; i < n/k;i++){
            if(part_sum[k*i + k] - part_sum[k*i] >= p){
                index = k*i;
                break;
            }
            else{
                total += p;
                index = k*i + k;
            }
        }
        for(ll i = index; i < n;i++){
            total += nums[i];
        }
        cout << total << "\n";
    }
}

