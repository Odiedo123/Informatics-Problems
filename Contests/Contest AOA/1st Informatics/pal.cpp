#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>

using namespace std;
using ll = long long;

int main(){
    string s;
    cin >> s;
    int length = s.size();
    unordered_map<char,int> count;
    vector<char> solution(length);
    bool out = false;
    int odd = 0;
    int index = 0;
    for(int i = 0; i < length;i++){
        count[s[i]] += 1;
    }
    for(int i = 0; i < length;i++){
        if(count[s[i]] % 2 == 0 && count[s[i]] != 0){
            for(int k = index; k < index + count[s[i]]/2 ;k++){
                solution[k] = s[i];
                solution[length-k-1] = s[i];
            }
            index += count[s[i]]/2;
            count[s[i]] = 0;
        }
        if(count[s[i]] % 2 != 0){
            if(length % 2 == 0){
                cout << "NO SOLUTION" << "\n";
                out = true;
                break;
            }
            else{
                odd += 1;
                if(odd > 1){
                    cout << "NO SOLUTION" << "\n";
                    out = true;
                    break;
                }
                solution[(length/2)] = s[i];
                count[s[i]] -= 1;
                for(ll k = index; k < index + count[s[i]]/2 ;k++){
                    solution[k] = s[i];
                    solution[length-k-1] = s[i];
                }
                index += count[s[i]]/2;
                count[s[i]] = 0;
            }
        }
    }
    if(out == false){
        for(char element : solution){
            cout << element ;
        }
        cout << "\n";
    }
}
