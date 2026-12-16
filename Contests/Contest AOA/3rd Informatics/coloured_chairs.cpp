#include <bits/stdc++.h>

using namespace std;
char input;

char guess(int &k){
    cout << "? " << k << "\n";
    cin >> input;
    return input;
}

int solve(int &n){
    int l,r,mid;
    l = 1;
    r = n+1/2;
    char prev_guess_l;
    char prev_guess_r;
    char mid_guess;
    prev_guess_l = guess(l);
    prev_guess_r = guess(r);
    if(prev_guess_l == prev_guess_r){
        if(r % 2 != 0){
            l = n;
            if(guess(n) == prev_guess_l){
                return n;
            }
        }
    }
    else{
        if(r % 2 == 0){
            l = n;
            if(guess(n) == prev_guess_l){
                return n;
            }
        }
    }
    if(l >= r){
        for(int i = 0; i < 20;i++){
            if(l - r <= 1){
                break;
            }
            mid = l+r/2;
            mid_guess = guess(mid);
            if(mid_guess == prev_guess_r && (mid-r+1)%2 == 0){
                l = mid;
                prev_guess_l = mid_guess;
            }  
            else if(mid_guess == prev_guess_l && (l-mid+1)%2 == 0){
                r = mid;
                prev_guess_r = mid_guess;
            }
            else if(mid_guess != prev_guess_r && (mid-r+1)%2 != 0){
                l = mid;
                prev_guess_l = mid_guess;
            }
            else if(mid_guess != prev_guess_l && (l-mid+1)%2 != 0){
                r = mid;
                prev_guess_r = mid_guess;
            }
        }
        return r;
    }
    else if(r >= l){
        for(int i = 0; i < 20;i++){
            if(r - l <= 1){
                break;
            }
            mid = l+r/2;
            mid_guess = guess(mid);
            if(mid_guess == prev_guess_l && (mid-l+1)%2 == 0){
                r = mid;
                prev_guess_r = mid_guess;
            }  
            else if(mid_guess == prev_guess_r && (r-mid+1)%2 == 0){
                l = mid;
                prev_guess_l = mid_guess;
            }
            else if(mid_guess != prev_guess_l && (mid-l+1)%2 != 0){
                r = mid;
                prev_guess_r = mid_guess;
            }
            else if(mid_guess != prev_guess_r && (r-mid+1)%2 != 0){
                l = mid;
                prev_guess_l = mid_guess;
            }
        }
        return l;
    }
    return 0;

}
int main(){
    int n;
    cin >> n;
    int index = solve(n);
    cout << "! " << index << "\n";
}
