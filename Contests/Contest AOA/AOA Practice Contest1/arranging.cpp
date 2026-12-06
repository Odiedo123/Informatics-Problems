#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ll n;
    cin >> n;
    vector<int> shoes(2*n);
    for(int i = 0; i < 2*n;i++){
        cin >> shoes[i];
    }
    if(n == 1){
        if(shoes[0] > shoes[1]){
            cout << 1 << "\n";
        }
        else{
            cout << 0 << "\n";
        }
    }
    else{
        ll prev = -2;
        ll swaps = 0;
        ll count = 0;
        for(int i = 0; i < 2*n;i++){
            if((shoes[i] < 0) && ((i%2) == 1)){
                count += 1;
            }
            if(shoes[i] < 0){
                swaps += abs(i-(prev + 2));
                prev += 2;
            }
        }
        cout << max(swaps,count) << "\n";
    }
}