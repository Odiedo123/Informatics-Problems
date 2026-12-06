#include <bits/stdc++.h>

using namespace std;

string to_binary(int num,int n){
    string ans;
    while(num > 0){
        if(num % 2 == 0){
            num = num/2;
            ans = ans + '0';
        }
        else{
            num = num/2;
            ans = ans + '1';
        }
    }
    reverse(ans.begin(),ans.end());
    string newi;
    for(int i = 0;i < n - ans.size();i++){
        newi = newi + '0';
    }
    newi = newi + ans;
    return newi;

}

vector<string> rec(int n){
    vector<string> ans;
    vector<string> prev;
    if(n == 1){
        return {"0", "1"};
    }
    else if(n == 2){
        vector<string> prev2 = {"00","01","11","10"};
        return prev2;
    }
    prev = rec(n-1);
    for(string element : prev){
        element = element + '1';
        ans.push_back(element);
    }
    reverse(prev.begin(),prev.end());
    for(string element : prev){
        element = element + '0';
        ans.push_back(element);
    }
    return ans;
    
}

int main(){
    int n;
    cin >> n;
    vector<string> ans = rec(n);
    for(string element : ans){
        cout << element << "\n";
    }
}