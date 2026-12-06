#include <bits/stdc++.h>

using namespace std;

int main(){
    int n,k;
    cin >> n >> k;
    vector<int> nums(n);
    vector<int> partial;
    int curr = 0;
    for(int i = 0; i < n;i++){
        partial.push_back(curr);
        cin >> nums[i];
        curr += nums[i];
    }
    partial.push_back(curr);

    if(n == k){
        cout << *max_element(nums.begin(),nums.end());
    }
    else{
        int j;
        if(n % k ==0){
            j = n/k;
        }
        else{
            j =n/k + 1;
        }
        
    }
}