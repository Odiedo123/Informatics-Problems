#include <bits/stdc++.h>

using namespace std;

using ll = long long;

vector<int> concertTickets(vector<ll> &price, vector<ll> &pay){
    multiset<int> maxPrice;
    for(int i = 0; i < price.size();i++){
        maxPrice.insert(price[i]);
    }
    vector<int> ans(pay.size());
    for(int i = 0; i < pay.size();i++){
        int temp = pay[i];
        auto itr = maxPrice.upper_bound(temp);
        if(itr == maxPrice.begin()){
            ans[i] = -1;
        }
        else{
            itr--;
            ans[i] = (*itr);
            maxPrice.erase(itr);
        }
    }
    return ans;
}


int main(){
    int n,m;
    cin >> n >> m;
    vector<ll> price(n);
    vector<ll> max_price(m);
    for(int i = 0; i < n;i++){
        cin >> price[i];
    }
    sort(price.begin(),price.end());
    for(int i = 0; i < m;i++){
        cin >> max_price[i];
    }
    vector<int> result = concertTickets(price,max_price);
    for(int i : result){
        cout << i << "\n";
    }
}