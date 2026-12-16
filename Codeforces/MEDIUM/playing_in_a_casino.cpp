#include <bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,m;
        cin >> n >> m;
        vector<vector<int>> nums;
        vector<int> input;
        int entry;
        for(int i = 0; i < n;i++){
            input = {};
            for(int k = 0; k < m;k++){
                cin >> entry;
                input.push_back(entry);
            }
            nums.push_back(input);
        }
        
    }
}