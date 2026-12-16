#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        ll n,k,m;
        cin >> n >> m;
        cin >> k;
        ll input;
        ll max = 0;
        unordered_map<int,int> count;
        vector<vector<int>> cards(n);
        for(int i = 0; i < n;i++){
            for(int j = 0; j < k;j++){
                cin >> input;
                cards[i].push_back(input);
            }
        }
        if(k == 1){
            for(int i = 0; i < n;i++){
                count[cards[i][0]] += 1;
                if(count[cards[i][0]] > max){
                    max = count[cards[i][0]];
                }
            }
            cout << max << "\n";
        }
        else if(n == 1){
            ll len = 1;
            ll occur = 1;
            ll max_val = cards[0][0];
            ll max_len = 1;
            for(int i = 1; i < k;i++){
                if(cards[0][i] == cards[0][i-1] + 1){
                    len += 1;
                    if(i == k-1){
                        if(len > max_len){
                            max_len = len;
                            max_val = cards[0][i];
                            occur = 1;
                        }
                    }
                }
                else{
                    if(len > max_len){
                        max_len = len;
                        max_val = cards[0][i];
                        occur = 1;
                    }
                    if(len == max_len){
                        occur += 1;
                    }
                    len = 1;
                }
            }
            if(occur == 1){
                cout << 1 << "\n";
            }
            else{
                cout << 0 << "\n";
            }
        }
    }
}