#include <bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        int pos1 = 0;
        int pos2 = 0;
        for(int i = 0; i < s.size();i++){
            if(s[i] == '0' && ((i%2) == 1)){
                pos1 += 1;
            }
            if(s[i] == '1' && ((i % 2) == 0)){
                pos2 += 1;
            }
        }
        if((pos1 == pos2) && (s.size() % 2 == 0)){
            cout << "YES" << "\n";
        }
        else{
            cout << "NO" << "\n";
        }
    }
}