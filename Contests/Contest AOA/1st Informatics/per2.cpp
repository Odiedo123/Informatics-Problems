#include <iostream>
#include <vector>

using namespace std;

using ll = long long;

int main(){
    ll n;
    cin >> n;
    vector<ll> solution(n);
    if(n <= 4){
        if(n == 1){
            cout << 1 << "\n";
        }
        else if(n == 4){
            cout << 2 <<" "<< 4 <<" "<< 1  <<" "<< 3 << "\n";
        }
        else{
            cout << "NO SOLUTION" << "\n";
        }
    }
    else{
        ll num = n;
        for(ll i = 0; i + 1 < n;i+= 2){
            solution[i] = num;
            solution[i+1] = n -(num - 1);
            num -= 1;
        }
        if(n % 2 == 1){
            solution[n-1] = n/2+1;
        }
        ll temp = solution[0];
        solution[0] = solution[n-1];
        solution[n-1] = temp;
        for(ll element : solution){
            cout << element << " " ;
        }
            cout << "\n";
    }

}