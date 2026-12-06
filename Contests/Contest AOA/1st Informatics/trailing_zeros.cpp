#include <iostream>

using namespace std;

int main(){
    int n;
    cin >> n;
    int count = 0;
    int num = 5;
    bool run = true;
    while(run == true){
        if(n/num > 0){
            count += (n/num);
            num = num * 5;
        }
        else{
            run = false;
        }
    }
    cout << count << "\n";
}