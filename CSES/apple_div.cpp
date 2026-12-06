#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> app(n);
    for(int i = 0; i < n;i++){
        cin >> app[i];
    }
    sort(app.begin(),app.end());
    reverse(app.begin(),app.end());
    int sum1 = 0;
    int sum2 = 0;
    sum1 += app[0];
    for(int i = 1; i < n;i++){
        if(sum1 > sum2){
            sum2 += app[i];
        }
        else{
            sum1 += app[i];
        }
        cout << sum1 << " " << sum2 << "\n";
    }
    cout << abs(sum1 - sum2) << "\n";
}