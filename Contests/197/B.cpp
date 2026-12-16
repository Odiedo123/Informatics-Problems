#include <iostream>
#include <vector>

using namespace std;
using ll = long long;

void solve() {
    ll n, k;
    cin >> n >> k;
    if (k > n + 1) {
        cout << "NO\n";
        return;
    }

    if (n == 0) {
        cout << "YES\n1\n1\n";
        return;
    }
    ll m = max(k, 1LL);
    ll limit = (1LL << 61) - 1;
    if (m == 1) {
        cout << "YES\n1\n" << (1LL << n) << "\n";
        return;
    }
    vector<ll> ans;
    ll start = 1LL << (n - m + 1);
    ans.push_back(start);
    
    ll curr = 3LL * start;
    for (int i = 1; i < m; i++) {
        ans.push_back(curr);
        curr <<= 1;
    }

    cout << "YES\n" << ans.size() << "\n";
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << (i + 1 == ans.size() ? "" : " ");
    }
    cout << "\n";
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
