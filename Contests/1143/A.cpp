#include <bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int a,d,l,r,k;
        cin >> a >> d >> l >> r >> k;
        int rings = 0;
        int minute = a;
        if(a >= l && a <= r){
            minute = r+1;
        }
        rings += 1;
        while(rings < k){
            minute += d;
            if(minute >= l && minute <= r){
                minute = r+1;
            }
            rings += 1;
        }
        cout << minute << "\n";
    }
}