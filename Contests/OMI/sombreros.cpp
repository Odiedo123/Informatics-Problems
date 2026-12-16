#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int adivinar_sombrero(int n, int k, int r, vector<int> C, vector<int> E, int id){
    unordered_map<int,int> counts;
    for(int i = 0; i < n;i++){
        counts[C[i]] += 1;
    }
    if(k == 1){
        return 1;
    }
    else{
        bool out = false;
        for(int i = 1; i <= k;i++){
            out = false;
            for(int m = 0; m < n; m++){
                if(E[m] != 0 && C[m] == i){
                    out = true;
                }
            }
            if(out == true){
                continue;
            }
            if(counts[i] < r){
                return i;
            }
        }
    }
    return 0;
}