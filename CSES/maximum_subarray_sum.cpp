#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll solve(ll n){
    ll input;
    ll curr_sum = 0;
    ll min_running = 0;
    ll max_running = -100000000000;
    ll max_size = -10000000000000;
    vector<ll> nums;
    for(ll i = 0; i < n;i++){
        cin >> input;
        nums.push_back(input);
    }
    for(ll i = 0; i < n;i++){
        input = nums[i];
        curr_sum += input;
        if(curr_sum > max_running){
            max_running = curr_sum;
            if(max_running - min_running > max_size){
                max_size = max_running - min_running;
            }
        }
        if(curr_sum < min_running && (i != n-1)){
            max_running = curr_sum + nums[i+1];
            min_running = curr_sum;
            if(max_running - min_running > max_size){
                max_size = max_running - min_running;
            }
            
        }
        if(i == n-1){
            
        }
        
    }
    return max_size;
}

int main(){
    ll n;
    cin >> n;
    cout << solve(n) << "\n";
}
