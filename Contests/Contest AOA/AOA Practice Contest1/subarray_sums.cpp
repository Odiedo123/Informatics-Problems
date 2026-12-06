#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ll n,x;
    cin >> n >> x;
    vector<ll> nums(n);
    vector<long long> part_sum;
    part_sum.push_back(0);
    long long curr_sum = 0;
    for(ll i = 0; i < n;i++){
        cin >> nums[i];
        curr_sum += nums[i];
        part_sum.push_back(curr_sum);
    }
    sort(part_sum.begin(),part_sum.end());
    long long count = 0;
    ll l = 0;
    ll r = 1;
    while(l <= n && r <= n){
        if(part_sum[r] - part_sum[l] > x){
            if(l == r){
                r += 1; 
            }
            else{
                l += 1;
            }
        }
        else if(part_sum[r] - part_sum[l] < x){
            r += 1;
        }
        else{
            count += 1;
            if(l < r){
                l += 1;
            }
            else{
                r += 1;
            }
        }
    }
    l = n;
    r = n-1;
    while(l >= 0 && r >= 0){
        if(part_sum[r] - part_sum[l] > x){
            if(l == r){
                r -= 1;
            }
            else{
                l -= 1;
            }
        }
        else if(part_sum[r] - part_sum[l] < x){
            r -= 1;
        }
        else{
            count += 1;
            if(l > r){
                l -= 1;
            }
            else{
                r -= 1;
            }
        }
    }
    cout << count << "\n";
}