#include <bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int input;
        vector<int> nums;
        for(int i = 0; i < n;i++){
            cin >> input;
            nums.push_back(input);
        }
        if(nums[0] != 0){
            cout << n + 1 << " ";
            for(int i = 1; i <= n;i++){
                cout << i << " ";
            }
            cout << "\n";
        }
        else{
            vector<int> solution;
            bool check = false;
            for(int i = 1;i <= n;i++){
                solution.push_back(i);
                if(i != n && nums[i-1] == 0 && nums[i] == 1 && check == false){
                    solution.push_back(n+1);
                    check = true;
                }
                if(i == n){
                    if(nums[i-1] == 0 && check == false){
                        check = true;
                        solution.push_back(n+1);
                    }
                }
            }
            for(int element : solution){
                cout << element << " ";
            }
            cout << "\n";
        }

    }
}