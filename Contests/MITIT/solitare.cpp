#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        vector<ll> per(n);
        unordered_map<ll,bool> ends;
        unordered_map<ll,ll> piles_s;
        unordered_map<ll,ll> piles_l;
        ll max = 0;
        ll min = 0;
        ll total_k = 1;
        ll used_k = 1;
        for(int i = 0; i < n;i++){
            cin >> per[i];
        }
        max = per[n-1];
        min = per[n-1];
        for(int i = n-1; i >= 1;i--){
            if((per[i-1] == per[i]-1)){
                min = per[i-1];
            }
            else{
                if(ends[min-1] == true){
                    ends[min-1] = false;
                    ends[max] = true;
                    piles_l[max] = piles_l[min-1];
                    piles_s[piles_l[min-1]] = max;
                    piles_l[min-1] = 0;
                    if(piles_s[max+1] != 0){
                        used_k -= 1;
                        ends[max] = false;
                        piles_s[piles_l[max]] = piles_s[max+1];
                        piles_s[max+1] = 0;
                        piles_l[max] = 0;
                    }
                }
                else{
                    piles_s[min] = max;
                    piles_l[max] = min;
                    ends[max] = true;
                    if(piles_s[max+1] != 0){
                        used_k -= 1;
                        ends[max] = false;
                        piles_s[min] = piles_s[max+1];
                        piles_s[max+1] = 0;
                        piles_l[max] = 0;
                        piles_l[piles_s[max+1]] = min;
                    }
                    used_k += 1;
                    if(used_k > total_k){
                        total_k = used_k;
                    }
                }
                min = per[i-1];
                max = per[i-1];
            }
        }
        cout << total_k << "\n";
    }
}