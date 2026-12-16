#include <iostream>
#include <vector>

using namespace std;

struct FenwickTree {
    int n;
    vector<long long> bit;

    // O(N) construction from a 0-indexed array
    FenwickTree(const vector<int>& arr) {
        n = arr.size();
        bit.assign(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            bit[i] += arr[i - 1];
            int parent = i + (i & -i);
            if (parent <= n) {
                bit[parent] += bit[i];
            }
        }
    }

    // Add 'val' to 0-indexed element at 'idx'
    void add(int idx, long long val) {
        for (++idx; idx <= n; idx += idx & -idx) {
            bit[idx] += val;
        }
    }

    // Prefix sum from 0 to 'idx' (inclusive, 0-indexed)
    long long query(int idx) {
        long long sum = 0;
        for (++idx; idx > 0; idx -= idx & -idx) {
            sum += bit[idx];
        }
        return sum;
    }

    // Range sum from 'l' to 'r' (inclusive, 0-indexed)
    long long range_query(int l, int r) {
        if (l > r) return 0;
        return query(r) - (l > 0 ? query(l - 1) : 0);
    }
};

int main() {
    vector<int> a = {3, 2, -1, 6, 5, 4, -3, 3};
    FenwickTree ft(a);

    // Sum from index 1 to 4 (2 + (-1) + 6 + 5 = 12)
    cout << ft.range_query(1, 4) << "\n"; 

    // Add 5 to index 2 (changes -1 to 4)
    ft.add(2, 5);
    cout << ft.range_query(1, 4) << "\n"; // Outputs 17

    return 0;
}
