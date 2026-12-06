#include <bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int l,a,b;
        cin >> l >> a >> b;
        unordered_map<int,int> put;
        int num = 0;
        while(true){
            if(put[num] == 1){
                break;
            }
            else{
                put[num] += 1;
            }
            num += a;
            num = num % l;
        }
        int num2 = 0;
        int total = 0;
        unordered_map<int,int> put2;
        while(true){
            if(put2[num2] == 1 ){
                break;
            }
            else{
                put2[num2] += 1;
                if(put2[num2] == 1 && put[num2]== 1){
                    total += 1;
                }
            }
            num2 += b;
            num2 = num2 %l;
        }
        cout << total << "\n";

    }
}