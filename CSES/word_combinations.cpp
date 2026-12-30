#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll solve(unordered_map<string,bool> &dict, string s){
    string curr = "";
    ll mod = 1e9 + 7;
    unordered_map<ll,ll> dp;
    dp[0] = 1;
    for(int i = 0;i < (int)s.size();i++){
        curr = "";
        for(int j = i;j < (int)s.size();j++){
            curr += s[j];
            if(dict.find(curr) != dict.end()){
                dp[j+1] += dp[i];
                dp[j+1] = dp[j+1] % mod;
            }
        }
    }
    return dp[s.size()];
}
int main(){
    string s;
    cin >> s;
    int k;
    cin >> k;
    unordered_map<string,bool> dict;
    string word;
    for(int i = 0; i < k;i++){
        cin >> word;
        dict[word] = true;
    }
    cout << solve(dict,s) << "\n";
}
