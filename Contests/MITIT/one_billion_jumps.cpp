#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        vector<int> books(n);
        for(int i = 0; i <n;i++){
            cin >> books[i];
        }
        ll jumps = 0;
        ll actual = 0;
        ll num; 
        for(int i = 0; i < n;i++){
            num = (books[i])*(books[i] + 1);
            num = num/2;
            num -= 1;
            jumps += num;
            actual += books[i] - 1;
        }
        ll pos = jumps % n;
        ll remaining = 1e9 - actual;
        pos += remaining;
        pos = pos % n;
        cout << pos + 1 << "\n";

    }
}