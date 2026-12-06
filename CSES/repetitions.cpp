#include <bits/stdc++.h>

using namespace std;

int main(){
    string s;
    cin >> s;
    int max = 0;
    int curr = 1;
    for(int i = 1; i < s.size();i++){
        if(s[i] == s[i-1]){
            curr += 1;
        }
        else{
            if(curr > max){
                max = curr;
            }
            curr = 1;

        }
        if(i == s.size()-1){
            if(curr > max){
                max = curr;
                curr = 1;
            }
        }
    }
    if(s.size() == 1){
        max = 1;
    }
    cout << max << "\n";
}