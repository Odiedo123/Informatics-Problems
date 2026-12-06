#include <iostream>

using namespace std;
using ll = long long;

int main(){
    ll n;
    cin >> n;
    cout << n << " ";
    int temp = n;
    while(temp % 2 == 0){temp /= 2;}
    if(temp == 1){
        while(n % 2 == 0){n /= 2;cout << n << "\n";}
    }
    else{
        while(n != 1){
        if(n % 2 != 0){
            n = n*3 + 1;
            cout << n << " ";
        }
        n = n/2;
        cout << n << " ";
        }
    }

    cout << "\n";
}