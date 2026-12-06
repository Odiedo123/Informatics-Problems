#include <bits/stdc++.h>

using namespace std;
using ll = long long;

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

pair<ll,ll> solve(vector<ll> &values, ll &n,ll &x, unordered_map<ll,bool, custom_hash> &present,unordered_map<ll,ll, custom_hash> &count){
    pair<ll,ll> solution = {0,0};
    for(ll i = 0; i < n;i++){
        if(present[x - values[i]]){
            if((values[i] == x - values[i]) && (count[values[i]] == 1)){
                continue;
            }
            else{
                solution.first = i;
                for(ll j = 0; j < n;j++){
                    if((values[j] == x - values[i]) && (i != j)){
                        solution.second = j;
                        return solution;
                    }
                }   
            }    
        }
    }
    return solution;
}


int main(){
    ll n,x;
    cin >> n >> x;
    vector<ll> values;
    unordered_map<ll,bool, custom_hash> present;
    unordered_map<ll,ll,custom_hash >count;
    ll input;
    for(ll i = 0; i < n ;i++){
        cin >> input;
        present[input] = true;
        count[input] += 1;
        values.push_back(input);
    }
    pair<ll,ll> solution = solve(values,n,x,present,count);
    if(solution.first == 0 && solution.second == 0){
        cout << "IMPOSSIBLE" << "\n";
    }
    else{
        cout << solution.first + 1 << " " << solution.second + 1 << "\n";   
    }

}