#include <bits/stdc++.h>

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,m;
        cin >> n >> m;
        vector<string> layers(n);
        for(int i = 0; i < n;i++){
            cin >> layers[i];
        }
        vector<pair<int,int>> sorter;
        pair<int,int> vals;
        int count = 0;
        int index = 0;
        for(string element : layers){
            count = 0;
            for(int i = 0; i < m;i++){
                if(element[i] == '#'){
                    count += 1;
                }
            }
            vals.first = count;
            vals.second = index;
            sorter.push_back(vals);
            index++;
        }
        sort(sorter.begin(),sorter.end());
        reverse(sorter.begin(),sorter.end());
        vector<string> final;
        for(pair<int,int> element : sorter){
            final.push_back(layers[element.second]);
        }
        bool gap = false;
        bool out = false;
        for(int i = 0; i < m;i++){
            gap = false;
            for(int j = 0; j < n;j++){
                if(final[j][i] == '.'){
                    gap = true;
                }
                if((final[j][i] == '#') && (gap == true)){
                    cout << "NO" << "\n";
                    out = true;
                    break;
                }
            }
            if(out == true){
                break;
            }
        }
        if(out == false){
            cout << "YES" << "\n";
        }
    }
}