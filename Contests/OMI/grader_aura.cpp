#include <bits/stdc++.h>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <array>

using namespace std;

pair<int, int> batalla_de_aura(int n, int k, int r, vector<array<int, 3>> H){
    pair<int,int> ans;
    ans.second = 1;
    if(r == 0){
        ans.first = 6666;
        ans.second = 3333;
        return ans;
    }
    else{
        if(H[r-1][2] == 0){    
            ans.first = H[r-1][0];
            ans.second = H[r-1][1];
            return ans;
        }
        if(r == 2){
            if(H[0][0] + H[0][2] <= 10000){
                ans.first = H[0][0] + H[0][2];
                ans.second = H[0][1] + H[0][2];
            }
            else{
                if(H[0][0] - H[0][2] > 0){
                    ans.first = H[0][0] - H[0][2];
                    if(H[0][1] - H[0][2] > 0){
                        ans.second = H[0][1] - H[0][2];
                    }
                    else{
                        ans.second = H[0][1] + H[0][2];
                    }
                }
                else{
                    ans.first = H[0][1] + H[0][2];
                    if(H[0][1] - H[0][2] > 0){
                        ans.second = H[0][1] - H[0][2];
                    }
                    else{
                        ans.second = H[0][1] + H[0][2];
                    }
                }
            }
            return ans;
        }
        if(H[0][0] + H[0][2] <= 10000){
            if(H[0][1] - H[0][2] > 0){
                ans.second = H[0][1] - H[0][2];
                ans.first = H[0][0] - H[0][2];
            }
            else{
                ans.second = H[0][0] - H[0][2];
                ans.first = H[0][0] - H[0][2];
            }
        }
        else{
            if(H[0][0] - H[0][2] > 0){
                ans.first = H[0][0] + H[0][2];
                if(H[0][1] - H[0][2] > 0){
                    ans.second = H[0][1] + H[0][2];
                }
                else{
                    ans.second = H[0][1] - H[0][2];
                }
            }
            else{
                ans.first = H[0][1] - H[0][2];
                if(H[0][1] - H[0][2] > 0){
                    ans.second = H[0][1] + H[0][2];
                }
                else{
                    ans.second = H[0][1] - H[0][2];
                }
            }
        }
        return ans;
    }
}



/*
    TU CODIGO TERMINA AQUI.

    Para enviar:
        - Descomenta la linea del #include "aura.h"
        - Copia tu codigo a un .cpp vacio (por ejemplo aura.cpp).
*/





















const int COMI_N = 10000;
const int COMI_R = 10;

int COMI_k;

void COMI_error(string COMI_mensaje) {
    cerr << "ERROR: " << COMI_mensaje << "\n";
    exit(0);
}

int COMI_jugar(int COMI_x) {
    int COMI_total = 0;
    vector<array<int, 3>> COMI_H;
    for (int COMI_r = 0; COMI_r < COMI_R; ++COMI_r) {
        int COMI_a, COMI_b;
        tie(COMI_a, COMI_b) = batalla_de_aura(COMI_N, COMI_k, COMI_r, COMI_H);
        if (COMI_a < 1 || COMI_a > COMI_N || (COMI_k == 2 && (COMI_b < 1 || COMI_b > COMI_N))) {
            cout << "Incorrecto\n";
            cout << "Jugada fuera de rango en la ronda " << COMI_r << "\n";
            cout << "El valor escondido era " << COMI_x << "\n";
            exit(0);
        }
        int COMI_castigo = abs(COMI_a - COMI_x);
        if (COMI_k == 2) COMI_castigo = min(COMI_castigo, abs(COMI_b - COMI_x));
        COMI_total += COMI_castigo;
        COMI_H.push_back({COMI_a, COMI_b, COMI_castigo});
    }
    return COMI_total;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int COMI_x;
    if (!(cin >> COMI_k >> COMI_x)) COMI_error("No se pudo leer la entrada");
    if (COMI_k != 1 && COMI_k != 2) COMI_error("k debe ser 1 o 2");
    if (COMI_x < 0 || COMI_x > COMI_N) COMI_error("x fuera de rango");

    int COMI_maxima = 0;
    if (COMI_x == 0) {
        for (int COMI_i = 1; COMI_i <= COMI_N; ++COMI_i) {
            int COMI_total = COMI_jugar(COMI_i);
            if (COMI_total > COMI_maxima) COMI_maxima = COMI_total;
        }
    } else {
        COMI_maxima = COMI_jugar(COMI_x);
    }

    cout << "Correcto\n";
    cout << "Maxima aura perdida: " << COMI_maxima << "\n";
    return 0;
}
