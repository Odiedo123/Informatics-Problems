#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll solve(int b, const vector<ll>& cand, int k) {
    if (b < 0) {
        return 0;
    }

    vector<ll> zeros, ones;
    for (ll x : cand) {
        if ((x >> b) & 1) {
            ones.push_back(x);
        } else {
            zeros.push_back(x);
        }
    }
    if ((int)zeros.size() >= k || (int)ones.size() >= k) {
        ll best = 1e18;
        if ((int)zeros.size() >= k) {
            best = min(best, solve(b - 1, zeros, k));
        }
        if ((int)ones.size() >= k) {
            best = min(best, solve(b - 1, ones, k));
        }
        return best;
    }

    return (1LL << b) + solve(b - 1, cand, k);
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<ll> nums(n);
        for (int i = 0; i < n; i++) {
            cin >> nums[i];
        }

        cout << solve(19, nums, k) << "\n";
    }
}
