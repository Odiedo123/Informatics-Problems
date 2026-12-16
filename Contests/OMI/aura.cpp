#include <iostream>
#include <vector>
#include <unordered_map>
#include <array>

using namespace std;

pair<int, int> batalla_de_aura(int n, int k, int r, vector<array<int, 3>> H){
    pair<int,int> ans;
    ans.second = 1;
    if(r == 0){
        int num = 2500;
        ans.first = num;
        return ans;
    }
    else{
        if(H[r-1][2] == 0){    
            ans.first = H[r-1][0];
            ans.second = H[r-1][1];
            return ans;
        }
        if(r == 2 && (H[0][0] - H[0][2]) > 0){
            ans.first = H[0][0] - H[0][2];
            ans.second = H[0][1] - H[0][2];
            return ans;
        }
        ans.first = H[0][0] + H[0][2];
        ans.second = H[0][1] + H[0][2];
        return ans;
    }
}