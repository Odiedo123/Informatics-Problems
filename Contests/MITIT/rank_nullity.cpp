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
        ll length = 1;
        ll max_length = 1;
        ll occur = 1;
        unordered_map<int,int> count;
        vector<vector<int>> cards(n);
        for(int i = 0; i < n;i++){
            for(int j = 0; j < k;j++){
                cin >> input;
                cards[i].push_back(input);
            }
        }
        for(int i = 0; i < n;i++){
            sort(cards[i].begin(),cards[i].end());
            max = cards[i][0];
            for(int j = 1; j < k;j++){
                if(cards[i][j] == cards[i][j-1] + 1){
                    length += 1;
                    if(j == k-1){
                        if(length > max_length){
                            max_length = length;
                            max = cards[i][j];
                            occur = 1;
                        }
                        else if(length == max_length){
                            occur += 1;
                        }
                    }
                }
                else{
                    if(length > max_length){
                        max_length = length;
                        max = cards[i][j];
                        occur = 1;
                    }
                    else if(length == max_length){
                        occur += 1;
                    }
                    length = 1;
                }
            }
            if(occur == 1){
                for(int l = max; l > max - max_length; l--){
                    count[l] += 1;
                }
            }
        }
        ll max2 = 0;
        for(int i = 1; i <= m;i++){
            if(count[i] > max2){
                max2 = count[i];
            }
        }
        cout << max2 << "\n";
    }

}