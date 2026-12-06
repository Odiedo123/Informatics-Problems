#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> start = {2,4,1,3};
    int n;
    cin >> n;
    vector<int> switcher;
    if(n <= 4){
        if(n == 1){
            cout << 1 << "\n";
        }
        else if(n == 4){
            cout << 2 <<" "<< 4 <<" "<< 1  <<" "<< 3 << "\n";
        }
        else{
            cout << "NO SOLUTION" << "\n";
        }
    }
    else{
        for(int i = 5; i <= n;i++){
            if(i%2 == 0){
                start.push_back(i);
            }
            else{
                switcher.push_back(i);
                for(int k = 0; k < start.size();k++){
                    switcher.push_back(start[k]);
                }
                start = switcher;
                switcher = {};
            }
        }
        if(n > 5){
        int temp = start[start.size()-1];
        start[start.size()-1] = start[start.size()-2];
        start[start.size()-2] = temp;
        }
        for(int element : start){
            cout << element << " ";
        }
        cout << "\n";
    }
}