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
        int count = 0; 
        bool out = false;
        for(int i = 0; i <n;i++){
            if(s[i] == s[i+1] && out == false){
                out = true;
                count += 1;
            }
            if(s[i] != s[i+1]){
                out = false;
            }
        }
        cout << count << "\n";

    }
}