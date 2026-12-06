#include <bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> better(n);
        vector<vector<int>> scores;
        vector<int> indiv;
        int score = 0;
        int p2 = 0;
        int p1 = 0;
        for(int i = 0; i < n;i++){
            indiv = {};
            for(int _ = 0; _ < 5; _++){
                cin >> score;
                indiv.push_back(score);
            }
            scores.push_back(indiv);
            for(int k = 0; k < i;k++){
                p1 = 0;
                p2 = 0;
                for(int s = 0; s < 5;s++){
                    if(scores[k][s] > indiv[s]){
                        p2 += 1;
                    }
                    else{
                        p1 += 1;
                    }
                }
                if(p1 > p2){
                    better[k] += 1;
                }
                else{
                    better[i] += 1;
                }
            }
        }
        // for(int element : better){
        //     cout << element << "\n";
        // }
        bool out = false;
        for(int i = 0 ; i < n;i++){
            if(better[i] == n-1){
                cout << i + 1 << "\n";
                out = true;
                break;
            }
        }
        if(out == false){
            cout << -1 << "\n";
        }

    }
}