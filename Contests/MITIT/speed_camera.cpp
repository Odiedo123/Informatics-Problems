#include <bits/stdc++.h>

using namespace std;
using vi = vector<int>;
using vd = vector<double>;
int n,d,h;
vi l;
vi s;
vi r;
double getminspeedaffecting(int i){
    double minspeed = h;
    for(int j = 0; j < n; j++){
        if(l[j] <= i && r[j] >= i+1 && s[j] < minspeed){
            minspeed = s[j];
        }
    }
    return minspeed;
}
double getmintime(){
    double time = 0;
    for(int i = 0; i < d;i++){
        time += (1.000000000000000000000000 / getminspeedaffecting(i));
    }
    return time;
}
void solve() {
    cin >> n >> d >> h;
    double ans = 0;
    l.resize(n);
    r.resize(n);
    s.resize(n);
    for(int i = 0; i < n; i++){
        cin >> l[i] >> r[i] >> s[i];
    }
    vd mintimes;
    for(int i = 0; i < n; i++){
        int temp = s[i];
        s[i] = h;
        mintimes.push_back(getmintime());
        s[i] = temp;
    }
    double mintime = std::numeric_limits<double>::max();
    for(int i = 0; i < mintimes.size(); i++){
        if(mintimes[i] < mintime){
            mintime = mintimes[i];
        }
        if(mintime == (d/h)){
            break;
        }
    }
    std::cout << std::fixed << std::setprecision(15) << mintime << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int tc = 1;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }
}