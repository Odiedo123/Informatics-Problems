#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ll n;
    cin >> n;
    ll num = 1;
    ll res = pow(10,9);
    res += 7;
    for(int i = 0; i < n;i++){
        num = num*2;
        num = num % res;
    }
    cout << num << "\n";;

}