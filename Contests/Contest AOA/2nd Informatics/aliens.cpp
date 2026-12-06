#include <bits/stdc++.h>

using namespace std;

int main(){
    int n,m,k;
    cin >> n >> m >> k;
    vector<vector<int>> cords(n);
    for(int i = 0; i <n; i++){
        vector<int> num(2);
        cin >> num[0];
        cin >> num[1];
        cords.push_back(num);
    }
}