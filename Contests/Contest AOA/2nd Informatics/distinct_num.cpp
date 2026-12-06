#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin >> n;
    unordered_map<int,int> count;
    int uniq = 0;
    for(int i = 0; i < n;i++){
        int input;
        cin >> input;
        if(count[input] == 0){
            uniq += 1;
            count[input] += 1;
        }
    }
    cout << uniq << "\n";
}