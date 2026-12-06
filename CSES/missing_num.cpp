#include <bits/stdc++.h>

using namespace std;

int main(){
    long long n;
    cin >> n;
    long long sum = n*(n+1);
    sum = sum/2;
    long long input;
    for(int i = 0; i < n-1;i++){
        cin >> input;
        sum -= input;
    }
    cout << sum << "\n";
}