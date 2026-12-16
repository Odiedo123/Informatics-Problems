#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {

        ll n;
        cin >> n;
       
        vector<pair<ll,ll>> arr(n);
        vector<pair<ll,ll>>ans;
        for (ll j = 0; j < n; j++) {
            cin >> arr[j].first;
            cin>>arr[j].second;
        }
        for(int k=0;k<n;k++){
            ll cb=0;
            for(int i=0;i<n;i++){
                if(i==k){
                    continue;
                }
                else{
               
               if(arr[i].first!=arr[k].first && arr[i].second!=arr[k].second && arr[i].second!=arr[k].first&&arr[i].first!=arr[k].second){
                cb++;
                if(cb>2||((i+1)!=arr[k].first && (i+1)!=arr[k].second)){
                    cb=0;
                    break;
                }
               }
               else if((arr[i].first==arr[k].first&&arr[i].second==arr[k].second)||(arr[i].second==arr[k].first&&arr[i].first==arr[k].second)){
                cb=0;
                break;
               }
            }}
            if(cb==2){
                ans.push_back(arr[k]);
            }
        
        
    }
    int len=ans.size();
    cout<<len;
    cout << '\n';
    for(int e=0;e<len;e++){
       
        ll r=max(ans[e].first,ans[e].second);
        ll w=min(ans[e].first,ans[e].second);
        ans[e].first=w;
        ans[e].second=r;
    }
    sort(ans.begin(),ans.end());
    for(int d=0;d<len;d++){
        cout<<ans[d].first<<" "<<ans[d].second;
        cout<< '\n';}
}
}