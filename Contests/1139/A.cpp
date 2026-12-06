#include <bits/stdc++.h>

using namespace std;

int count(string s){
    int n = s.size();
    int prev = 1;
    int count = n;
    for(int i = n-1;i >0;i--){
        if(s[i] == s[i-1]){
            prev += 1;
        }
        else{
            count -= prev;
            prev = 1;
        }
    }
    return count;

}

int main(){
    int t;
    cin  >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        cout << count(s) << "\n";
    }
}