#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ll n;
    cin >> n;
    ll sum = n*(n+1);
    unordered_map<ll,ll> count;
    sum = sum/2;
    if(sum % 2 == 1){
        cout << "NO" << "\n";
    }
    else{
        vector<ll> set1;
        vector<ll> set2;
        if(n % 2 == 0){
            for(ll i = 1; i <= n;i++){
                if(i % 4 == 1 || i % 4 == 0){
                    set1.push_back(i);
                }
                else{
                    set2.push_back(i);
                }
            }
        }
        else{
            set1.push_back(3);
            set2.push_back(1);
            set2.push_back(2);
            for(ll i = 4; i <=n ;i++){
                if(i % 4 == 3 || i % 4 == 0){
                    set1.push_back(i);
                }
                else{
                    set2.push_back(i);
                }
            }
        }
        cout << "YES" << "\n";
        cout << set1.size() << "\n";
        for(ll element : set1){
            cout << element << " ";
        }
        cout << "\n";
        cout << set2.size() << "\n";
        for(ll element : set2){
            cout << element << " ";
        }
        cout << "\n";
    }
}