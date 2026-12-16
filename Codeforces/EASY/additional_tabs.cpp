#include <bits/stdc++.h>

using namespace std;

int main(){
    int n,k,a,b,l,m;
    cin >> n >> k >> a >> b >> l >> m;
    if(m >= (n-k)*b + k*a + l*a){
        cout << "YES" << "\n";
    }
    else{
        cout << "NO" << "\n";
    }
}