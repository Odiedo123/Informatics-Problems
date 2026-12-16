#include <bits/stdc++.h>

using namespace std;

vector<int> solve(int n){
    vector<int> solution(n);
    solution[0] = 4;
    solution[3] = 1;
    for(int i = 0; i < n;i++){
        if(i != 0 && i != 3){
            solution[i] = i+1;
        }
    }
    return solution;
}
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        if(n <= 3){
            cout << -1;
        }
        else{
            vector<int> solution = solve(n);
            for(int element : solution){
                cout << element << " ";
            }
        }
        cout << "\n";
    }
}