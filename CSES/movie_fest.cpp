#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll movie_fest(vector<pair<ll,ll>> &times){
    ll movies = 0;
    ll time_elapsed = 0;
    for(ll i = 0; i < (ll)times.size();i++){
        if(times[i].second >= time_elapsed){
            movies += 1;
            time_elapsed = times[i].first;
        }
    }
    return movies;
}

int main(){
    ll n;
    cin >> n;
    vector<pair<ll,ll>> times;
    pair<ll,ll> input;

    for(ll i = 0; i < n;i++){
        cin >> input.second >> input.first;
        times.push_back(input);
    }
    sort(times.begin(),times.end());
    cout << movie_fest(times) << "\n";

}