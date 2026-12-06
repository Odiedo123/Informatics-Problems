#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<ll> p(n);
        unordered_map<int,int> loc;
        for(int i = 0; i < n; i++){
            cin >> p[i];
            loc[p[i]] = i;
        }
        vector<ll> passed;
        passed.push_back(loc[1]);
        int total = n*(n+1)/2;
        int left = 0;
        int right = n-1;
        for(int i = 2; i <= n;i++){
            for(int el : passed){
                if(el < right && el > loc[i]){
                    right = el;
                }
                if(el > left && el < loc[i]){
                    left = el;
                }
            }
            total -= min(i-left,right-i)*(right-left + 1);
            passed.push_back(loc[i]);
        }
        cout << total << "\n";
    }
}