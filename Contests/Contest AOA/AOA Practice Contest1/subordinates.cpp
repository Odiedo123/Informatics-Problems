#include <bits/stdc++.h>

using namespace std;

int count_rec(int person,vector<vector<int>> &boss){
    int count = 0;
    for(int element : boss[person]){
        count += 1;
        count += count_rec(element,boss);
    }
    return count;
}

int main(){
    int n;
    cin >> n;
    vector<vector<int>> boss(n);
    int input;
    for(int i = 1; i < n;i++){
        cin >> input;
        boss[input-1].push_back(i);
    }
    for(int i = 0;i < n;i++){
        cout << count_rec(i,boss) << " ";
    }
    cout << "\n";
}