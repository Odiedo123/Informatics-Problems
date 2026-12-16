#include <bits/stdc++.h>

using namespace std;

string solve(vector<int> &moves,int &k,int &n){
    string s = "W";
    bool out = false;
    for(int i = 1; i < n;i++){
        for(int j = 0; j < k; j++){
            if((i-moves[j] >= 0 && (s[i-moves[j]] == 'L')) || (moves[j] == i+1)){
                s += 'W';
                out = true;
                break;
            }
        }
        if(out == false){
            s += 'L';
        }
        out = false;
    }
    return s;
}

int main(){
    int n,k;
    cin >> n >> k;
    vector<int> moves(k);
    for(int i = 0; i <k;i++){
        cin >> moves[i];
    }
    cout << solve(moves,k,n) << "\n";
}