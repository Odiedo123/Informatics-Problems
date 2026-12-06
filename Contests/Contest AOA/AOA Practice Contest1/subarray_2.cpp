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
    ll count = 0;
    int index = 0;
    for(int i = 0;i < n;i++){
        index = 0;
        for(int k = i+1; k <= n;k++){
            if(part_sum[k] - part_sum[index] == x){
                count += 1;
            }
            index += 1;
        }
    }
    cout << count << "\n";
}