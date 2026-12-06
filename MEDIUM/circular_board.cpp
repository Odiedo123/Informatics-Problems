#include <bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,k,x,y;
        cin >> n >> k >> x >> y;
        vector<int> rolls;
        int input;
        for(int i = 0; i < k;i++){
            cin >> input;
            rolls.push_back(input);
        }
        unordered_map<int,int> map;
        for(int i = 0; i < n;i++){
            if(i == x){
                map[i] = y;
            }
            else{
                map[i] = i;
            }
        }
        int curr = 0;
        for(int i = 0; i < n;i++){
            curr = i;
            if(i == x){
                continue;
            }
            else{
                for(int j = 0; j < k;j++){
                    curr += rolls[j];
                    curr = curr % n;
                    curr = map[curr];
                }
                cout << curr << " ";
            }
        }
    }
}