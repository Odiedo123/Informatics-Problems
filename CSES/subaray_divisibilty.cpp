#include <bits/stdc++.h>

using namespace std;

struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        // http://xorshift.di.unimi.it/splitmix64.c
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }

    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

using ll = long long;

int main(){
    ll n;
    cin >> n;
    ll input;
    ll total = 0;
    unordered_map<ll,ll, custom_hash> count;
    count[0] += 1;
    ll curr_sum = 0;
    for(int i = 0;  i < n;i++){
        cin >> input;
        input = input % n;
        curr_sum += input;
        curr_sum = curr_sum % n;
        curr_sum += n;
        curr_sum = curr_sum % n;
        total += count[curr_sum];
        count[curr_sum] += 1;
    }
    cout << total << "\n";

}