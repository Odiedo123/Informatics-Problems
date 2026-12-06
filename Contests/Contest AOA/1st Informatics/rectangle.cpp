#include <iostream>

using namespace std;
using ll = long long;

void func(ll maxi, ll mini, ll &count){
    if(maxi % mini == 0){
        count += maxi/mini - 1;
    }
    else{
        ll newi = maxi % mini;
        count += maxi/mini;
        func(max(mini,newi),min(mini,newi), count);
    }
}

int main(){
    ll a,b;
    cin >> a >> b;
    ll maxi = max(a,b);
    ll mini = min(a,b);
    ll count = 0;
    func(maxi,mini,count);
    cout << count << "\n";

}