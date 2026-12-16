#include <iostream>
#include <vector>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,k;
        int pos = 0;
        cin >> n >> k;
        vector<int> nums(n);
        for(int i = 0; i < n;i++){
            cin >> nums[i];
        }
        if(k == n){
            for(int i = 0; i < n;i++){
                pos += 2*(nums[i] - pos);
            }
            cout << pos/2 << "\n";
        }
        else if(k > 0){
            for(int i = 0; i < k;i++){
                pos += 2*(nums[i] - pos);
            }
            int start = 0;
            for(int i = n-1; i >= k ;i--){
                start = 2*nums[i] - start;
            }
            int ans = start + pos;
            ans = ans/2;
            cout << ans << "\n";
        }
        else{
            int start = 0;
            for(int i = 0; i < n;i++){
                if(nums[i] > start){
                    start += 2*(nums[i]-start);
                }
                else{
                    start -= 2*(start-nums[i]);
                }
            }
            int start2 = start;
            for(int i = 0; i < n;i++){
                start2 += 2*(nums[i]- start2);
            }
            if(start2 == 0){
                cout << start/2 << "\n";
            }
            else{
                cout << -start/2 << "\n";
            }
        }

    }

}