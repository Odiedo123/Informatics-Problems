#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int solve(vector<ll> arrival, vector<ll> departure){
    int ans = 0;
    int max_cust = 0;
    auto arr = arrival.begin();
    auto dep = departure.begin();
    
    while(arr != arrival.end() && dep != departure.end()){
        if((*arr) > (*dep)){
            ans -= 1;
            dep++;
        }
        else{
            ans += 1;
            if(ans > max_cust){
                max_cust = ans;
            }
            arr++;
        }
    }
    return max_cust;

}

int main(){
    int n;
    cin >> n;
    vector<ll> arrival(n);
    vector<ll> departure(n);
    for(int i = 0; i <n;i++){
        cin >> arrival[i] >> departure[i];
    }
    sort(arrival.begin(),arrival.end());
    sort(departure.begin(),departure.end());
    cout << solve(arrival,departure) << "\n";

}