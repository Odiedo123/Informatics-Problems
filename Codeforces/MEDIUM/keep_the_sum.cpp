#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        ll n,k,s;
        cin >> n >> k >> s;
        vector<ll> nums;
        vector<ll> solution;
        ll curr_sum = 0;
        int input;
        for(int i = 0; i < n;i++){
            cin >> input;
            nums.push_back(input);
        }
        bool out = false;
        for(int i = 0; i < n-k;i++){
            if(nums[i] == -1 || nums[i+k] == -1){
                if(nums[i] != -1){
                    nums[i+k] = nums[i];
                }
                else{
                    nums[i] = nums[i+k];
                }
                continue;
            }
            if(nums[i] != nums[i+k]){
                out = true;
                cout << -1 << "\n";
                break;
            }
        }
        int pos = -1;
        if(out == false){
            for(int i = 0 ; i < k;i++){
                if(nums[i] == -1){
                    pos = i;
                    continue;
                }
                curr_sum += nums[i];
                if(curr_sum > s){
                    out = true;
                    cout << -1 << "\n";
                    break;
                }
            }
        }
        if(out == false){
            if(pos != -1){
                nums[pos] = s-curr_sum;
            }
            for(int i = 0; i < n-k; i++){
                if(nums[i] == -1){
                    nums[i] = 0;
                }
                nums[i+k] = nums[i];
            }
            for(int element : nums){
                cout << element << " ";
            }
            cout << "\n";
        }   
    }
}