#include <bits/stdc++.h>

using namespace std;

int main(){
    vector<string> s;
    string in;
    for(int i = 0; i < 5;i++){
        cin >> in;
        s.push_back(in);
    }
    if(s[4][4] == '#'){
        cout << 'M' << "\n";
    }
    else if (s[0][4] == '#'){
        cout << 'J' << "\n";
    }
    else{
        cout << 'D' << "\n";
    }
}