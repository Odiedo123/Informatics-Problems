#include <bits/stdc++.h>

using namespace std;
using ll = long long;

bool solve(string s){
    bool result = false;
    for(ll i = 1; i < (ll)s.size();i++){
        if(s[i] == s[i-1]){
            result = true;
            break;
        }
    }
    return result;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        string s;
        cin >> s;
        bool d = false;
        if(s.size() % 2 == 1){
            cout << "NO" << "\n";
        }
        else if(solve(s)){
            cout << "YES" << "\n";
        }
        else{
            cout << "NO" << "\n";
        }
    }
}