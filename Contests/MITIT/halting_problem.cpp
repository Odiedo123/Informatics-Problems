#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        ll k;
        cin >> k;
        vector<ll> fk(k);
        vector<int> dk(k);
        for(int i = 0; i < k;i++){
            cin >> fk[i];
        }
        for(int i = 0; i < k;i++){
            cin >> dk[i];
        }
        //!Case when fs == s
        bool pres1 = false;
        bool pres2 = false;
        bool out = false;
        for(int i = 0; i < k;i++){
            if(dk[i] == 1){
                pres1 = true;
            }
            if(dk[i] == -1){
                pres2 = true;
            }
            if((pres1 == true) && (pres2 == true)){
                cout << "NO" << "\n";
                out = true;
                break;
            }
        }
        if(out == false){
            cout << "YES" << "\n";
        }
    }
}