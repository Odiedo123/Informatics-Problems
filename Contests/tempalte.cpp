#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll bin_search(vector<ll> sorted_array, ll target){
    ll l = 0;
    ll r = sorted_array.size() - 1;
    ll mid = (l+r)/2;
    while(r - l > 1){
        if(sorted_array[mid] == target){
            return mid;
        }
        else if(sorted_array[mid] > target){
            r = mid;
        }
        else{
            l = mid;
        }
        mid = (l+r)/2;
    }
    return -1;
}

int main(){

}