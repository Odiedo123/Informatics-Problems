#include <bits/stdc++.h>

using namespace std;

int main(){
    int k;
    cin >> k;
    string input;
    string im_tired;
    int val = 0;
    char op1;
    char op2;
    string comp;
    char input_c;
    int b;
    int c;
    char c_m;
    int count = 0;
    for(int i = 0; i < 4;i++){
        if(i == 3){
            cin >> input;
            val = stoi(input);
        }
        else{
            cin >> input;
        }

    }
    for(int i = 0; i < 8; i++){
        if(i == 2){
            cin >> op1;
        }
        else if(i == 3){
            cin >> input;
            b = stoi(input);
        }
        else if(i == 4){
            cin >> comp;
        }
        else if(i == 6){
            cin >> op2;
        }
        else if(i == 7){
            cin >> input;
            string input2 = {'0'};
            for(int i = 0; i < input.size()-1;i++){
                input2 += input[i];
            }
            c = stoi(input2);
        }
        else{
            cin >> input;
        }
    }
    if(comp == "OR"){
        if((op1 == '>' && val > b || op1 == '<' && val < b) || (op2 == '>' && val > c || op2 == '<' && val < c)){
            string finaly1;
            string finaly;
            cin >> input;
            while(count < 2){
                cin >> input;
                if((input[input.size()-1] == '"') || input[0] == '"'){
                                        if(input[input.size()-1] == '"'){
                        for(int i = 0; i < input.size() -1;i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    if(input[0] == '"'){
                        for(int i = 1; i < input.size();i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    finaly1 = finaly1 +" " + input;
                    count += 1;
                }
                else if(count == 1){
                    finaly1 = finaly1 +" " + input;
                }
            }
            cin >> input;
            count = 0;
            while(count < 2){
                cin >> input;
                if((input[input.size()-1] == '"') || input[0] == '"'){
                                        if(input[input.size()-1] == '"'){
                        for(int i = 0; i < input.size() -1;i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    if(input[0] == '"'){
                        for(int i = 1; i < input.size();i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    finaly = finaly +" " + input;
                    count += 1;
                }
                else if(count == 1){
                    finaly = finaly +" " + input;
                }
            }
            cout << finaly1 << "\n";
        }
        else{
            string finaly1;
            string finaly;
            cin >> input;
            while(count < 2){
                cin >> input;
                if((input[input.size()-1] == '"') || input[0] == '"'){
                                        if(input[input.size()-1] == '"'){
                        for(int i = 0; i < input.size() -1;i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    if(input[0] == '"'){
                        for(int i = 1; i < input.size();i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    finaly1 = finaly1 +" " + input;
                    count += 1;
                }
                else if(count == 1){
                    finaly1 = finaly1 +" " + input;
                }
            }
            cin >> input;
            count = 0;
            while(count < 2){
                cin >> input;
                if((input[input.size()-1] == '"') || input[0] == '"'){
                                        if(input[input.size()-1] == '"'){
                        for(int i = 0; i < input.size() -1;i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    if(input[0] == '"'){
                        for(int i = 1; i < input.size();i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    finaly = finaly +" " + input;
                    count += 1;
                }
                else if(count == 1){
                    finaly = finaly +" " + input;
                }
            }
            cout << finaly << "\n";
        }
    }
    else{
        if((op1 == '>' && val > b || op1 == '<' && val < b) && (op2 == '>' && val > c || op2 == '<' && val < c)){
            string finaly1;
            string finaly;
            cin >> input;
            while(count < 2){
                cin >> input;
                if((input[input.size()-1] == '"') || input[0] == '"'){
                                        if(input[input.size()-1] == '"'){
                        for(int i = 0; i < input.size() -1;i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    if(input[0] == '"'){
                        for(int i = 1; i < input.size();i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    finaly1 = finaly1 +" " + input;
                    count += 1;
                }
                else if(count == 1){
                    finaly1 = finaly1 +" " + input;
                }
            }
            cin >> input;
            count = 0;
            while(count < 2){
                cin >> input;
                if((input[input.size()-1] == '"') || input[0] == '"'){
                                        if(input[input.size()-1] == '"'){
                        for(int i = 0; i < input.size() -1;i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    if(input[0] == '"'){
                        for(int i = 1; i < input.size();i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    finaly = finaly + " " + input;
                    count += 1;
                }
                else if(count == 1){
                    finaly = finaly +" " + input;
                }
            }
            cout << finaly1 << "\n";
        }
        else{
            string finaly1;
            string finaly;
            cin >> input;
            while(count < 2){
                cin >> input;
                if((input[input.size()-1] == '"') || input[0] == '"'){
                                        if(input[input.size()-1] == '"'){
                        for(int i = 0; i < input.size() -1;i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    if(input[0] == '"'){
                        for(int i = 1; i < input.size();i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    finaly1 = finaly1 +" " + input;
                    count += 1;
                }
                else if(count == 1){
                    finaly1 = finaly1 +" " + input;
                }
            }
            cin >> input;
            count = 0;
            while(count < 2){
                cin >> input;
                if((input[input.size()-1] == '"') || input[0] == '"'){
                    if(input[input.size()-1] == '"'){
                        for(int i = 0; i < input.size() -1;i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    if(input[0] == '"'){
                        for(int i = 1; i < input.size();i++){
                            im_tired += input[i];
                        }
                        input = im_tired;
                        im_tired = "";
                    }
                    finaly = finaly + " " + input;
                    count += 1;
                }
                else if(count == 1){
                    finaly = finaly +" " + input;
                }
            }

            cout << finaly << "\n";
        }
    }
}