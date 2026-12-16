#include <bits/stdc++.h>

using namespace std;

string guess(int i, int j){
    string s;
    cout << "? " << i << " " << j << "\n";
    cin >> s;
    return s;
}

void bubble_sort(unordered_map<int,int> &current_list,int &n){
    int yes = 0;
    for(int i = 1; i <= n;i++){
        yes = 0;
        for(int j = 1;j <=n;j++){
            if(j != i){
                if(guess(i,j) == "YES"){
                    yes += 1;
                }
            }
        }
        current_list[i] = yes+1;
    }
}

int main(){
    int n;
    cin >> n;
    unordered_map<int,int> current_list;
    bubble_sort(current_list,n);
    cout << "!";
    for(int i = 1; i <= n;i++){
        cout << " "<< current_list[i];
    }
    cout << "\n";
}