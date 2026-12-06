#include <bits/stdc++.h>

using namespace std;

using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<ll> w(n);
        for(int i = 0; i<n;i++){
            cin >> w[i];
        }
        if(n %2 ==  1){
            cout << "NO" << "\n";
        }
        else{
            ll greater = 0;
            ll less = 10000000000;
            bool out = false;
            for(int i = 0; i < n;i++){
                if(i % 2 == 0){
                    if(w[i] < less){
                        less = w[i];
                    }
                }
                else{
                    if(w[i] > greater){
                        greater = w[i];
                    }
                }
            }
            if(less - greater <= 1){
                cout << "NO" << "\n";
                out = true;
                }
            if(out == false){
                cout << "YES" << "\n";
            }
        }
    }
}