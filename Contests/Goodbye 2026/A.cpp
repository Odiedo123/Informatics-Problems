#include <bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int total = 0;
        unordered_map<int,bool> present;
        vector<int> nums;
        int input;
        for(int i = 0; i  < n;i++){
            cin >> input;
            nums.push_back(input);
            if(present[input] == true){
                total += 1;
            }
            for(int j = 0 ; j <= i;j++){
                present[input + nums[j]] = true;
            }
        }
        cout << total << "\n";
    }
}