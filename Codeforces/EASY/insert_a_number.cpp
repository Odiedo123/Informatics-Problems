#include <bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,x;
        cin >> n >> x;
        int max = x;
        int cost = 0;
        int input;
        for(int i = 1; i <= n;i++){
            cin >> input;
            if(i == 1){
                if(input > x){
                    cost += 2*input;
                    max = input;
                }
                else{
                    cost += 2*x;
                    max = x;
                }
                cout << cost << " ";
            }
            else{
                if(input > max){
                    max = input;
                }
                cost += max;
                cout << cost << " ";
            }
        }
        cout << "\n";
    }
}

