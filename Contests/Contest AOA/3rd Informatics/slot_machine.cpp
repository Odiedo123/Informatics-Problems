#include <bits/stdc++.h>

using namespace std;

int main(){
    int bet;
    cin >> bet;
    int k;
    cin >> k;
    vector<string> reels(k);
    unordered_map<string,int> count;
    for(int i = 0; i < k;i++){
        cin >> reels[i];
        count[reels[i]] += 1;
    }
    if(count["CHERRY"] == 3){
        bet = bet*1000;
    }
    else if(count["DOUBLEBAR"] == 3){
        bet = bet*100;
    }
    else if(count["BAR"] == 3){
        bet = bet*10;
    }
    else if(count["CHERRY"] > 0){
        bet = bet;
    }
    else{
        bet = 0;
    }
    cout << bet << "\n";
}