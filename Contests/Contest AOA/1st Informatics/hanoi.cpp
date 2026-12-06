#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

void func_rec(vector<vector<int>> &current,int &count){
    vector<vector<int>> original = current;     
    if(count > 1){
        for(int i = 0; i < current.size(); i++){
            for(int k = 0; k < 2; k++){
                if(current[i][k] == 2){
                    current[i][k] = 3;
                }
                else if(current[i][k] == 3){
                    current[i][k] = 2;
                }
            }
        }
        current.push_back({1,3});
        for(int i = 0; i < original.size(); i++){
            vector<int> add(2);
            add[0] = original[i][0];
            add[1] = original[i][1];
            for(int k = 0; k < 2; k++){
                if(original[i][k] == 1){
                    add[k] = 2;
                }
                if(original[i][k] == 2){
                    add[k] = 1;
                }
            }
            current.push_back(add);
        }
        count -= 1;
        func_rec(current,count);
    }

}

int main(){
    int n;
    cin >> n;
    int mini = pow(2,n) - 1;
    cout << mini <<"\n";
    vector<vector<int>> start = {{1,3}};
    func_rec(start,n);
    for(int i = 0; i < start.size();i++){
        for(int k = 0; k < 2; k++){
            cout << start[i][k] << " ";
        }
        cout << "\n";
    }
    
}