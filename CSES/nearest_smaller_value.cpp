#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int n;
    cin >> n;
    int curr_index = 0;
    int check_index = 0;
    int input;
    bool out = true;
    vector<int> smallest(n);
    vector<int> numbers;
    for(int i =0; i < n;i++){
        out = true;
        cin >> input;
        numbers.push_back(input);
        if(i == 0){
            cout << 0 << " ";
            curr_index += 1;
            continue;
        }
        if(numbers[curr_index] > numbers[curr_index-1]){
            cout << curr_index << " ";
            smallest[curr_index] = curr_index-1;
        }
        else{
            check_index = smallest[curr_index -1];
            while(out){
                if(numbers[curr_index] > numbers[check_index]){
                    cout << check_index + 1 << " ";
                    smallest[curr_index] = check_index;
                    out = false;
                    break;
                }
                else{
                    check_index = smallest[check_index];
                }
                if(check_index == 0){
                    if(numbers[curr_index] > numbers[0]){
                        cout << 1 << " ";
                    }
                    else{
                        cout << 0 << " ";
                    }
                    smallest[curr_index] = 0;
                    out = false;
                    break;
                }
            }
        }
        curr_index += 1;
    }
    cout << "\n";
}