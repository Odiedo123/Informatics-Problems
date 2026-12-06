#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin >> n;
    multiset<int> counts;
    for(int i = 0; i <n;i++){
        int input;
        cin >> input;
        counts.insert(input);
    }
    for(auto i = counts.begin(); i != counts.end();i++){
        cout << (*i) << "\n";
    }
    cout << "Upper Bound: " << "\n";
    cout << *counts.upper_bound(3) << "\n";
    cout << "Lower Bound: " << "\n";
    cout << *counts.lower_bound(3) << "\n";
    cout << counts.count(*counts.lower_bound(3)) << "\n";
}