#include <iostream>
#include <vector>
#include <unordered_map>
#include <array>

using namespace std;

pair<int, int> batalla_de_aura(int n, int k, int r, vector<array<int, 3>> H){
    pair<int,int> ans;
    ans.second = 1;
    if(r == 0){
        ans.first = 6666;
        ans.second = 3333;
        return ans;
    }
    else{
        if(H[r-1][2] == 0){    
            ans.first = H[r-1][0];
            ans.second = H[r-1][1];
            return ans;
        }
        if(r == 2){
            if(H[0][0] + H[0][2] <= 10000){
                ans.first = H[0][0] + H[0][2];
                ans.second = H[0][1] + H[0][2];
            }
            else{
                if(H[0][0] - H[0][2] > 0){
                    ans.first = H[0][0] - H[0][2];
                    if(H[0][1] - H[0][2] > 0){
                        ans.second = H[0][1] - H[0][2];
                    }
                    else{
                        ans.second = H[0][1] + H[0][2];
                    }
                }
                else{
                    ans.first = H[0][1] + H[0][2];
                    if(H[0][1] - H[0][2] > 0){
                        ans.second = H[0][1] - H[0][2];
                    }
                    else{
                        ans.second = H[0][1] + H[0][2];
                    }
                }
            }
            return ans;
        }

            if(H[0][0] + H[0][2] <= 10000){
                if(H[0][1] - H[0][2] > 0){
                    ans.second = H[0][1] - H[0][2];
                    ans.first = H[0][0] - H[0][2];
                }
                else{
                    ans.second = H[0][0] - H[0][2];
                    ans.first = H[0][0] - H[0][2];
                }
            }
            else{
                if(H[0][0] - H[0][2] > 0){
                    ans.first = H[0][0] + H[0][2];
                    if(H[0][1] - H[0][2] > 0){
                        ans.second = H[0][1] + H[0][2];
                    }
                    else{
                        ans.second = H[0][1] - H[0][2];
                    }
                }
            }
        return ans;
    }
}