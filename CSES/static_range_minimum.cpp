#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll queries(ll a, ll b, const vector<ll> &values, const vector<ll> &min_blocks, ll range) {
    ll ans = values[a];

    // 1. Left partial block
    while (a <= b && a % range != 0) {
        ans = min(ans, values[a]);
        a++;
    }

    // If [a, b] was completely inside one partial block, stop here
    if (a > b) return ans;

    // 2. Full blocks inside [a, b]
    ll index = a / range;
    while ((index + 1) * range - 1 <= b) {
        ans = min(ans, min_blocks[index]);
        index++;
    }

    // 3. Right partial block
    ll val = index * range;
    while (val <= b) {
        ans = min(ans, values[val]);
        val++;
    }

    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, q;
    if (!(cin >> n >> q) || n == 0) return 0;

    ll range = max(1LL, (ll)sqrt(n));
    vector<ll> values(n);
    vector<ll> min_blocks;

    ll current_min = LLONG_MAX;
    for (int i = 0; i < n; i++) {
        cin >> values[i];

        if (i > 0 && i % range == 0) {
            min_blocks.push_back(current_min);
            current_min = values[i];
        } else {
            current_min = min(current_min, values[i]);
        }

        if (i == n - 1) {
            min_blocks.push_back(current_min);
        }
    }

    for (int i = 0; i < q; i++) {
        ll a, b;
        cin >> a >> b;
        a--; b--;
        cout << queries(a, b, values, min_blocks, range) << "\n";
    }

    return 0;
}
