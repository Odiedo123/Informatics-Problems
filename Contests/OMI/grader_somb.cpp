#include <bits/stdc++.h>
#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int adivinar_sombrero(int n, int k, int r, vector<int> C, vector<int> E, int id){
    unordered_map<int,int> counts;
    for(int i = 0; i < n;i++){
        counts[C[i]] += 1;
    }
    if(k == 1){
        return 1;
    }
    else{
        bool out = false;
        for(int i = 1; i <= k;i++){
            out = false;
            for(int m = 0; m < n; m++){
                if(E[m] != 0 && C[m] == i){
                    out = true;
                }
            }
            if(out == true){
                continue;
            }
            if(counts[i] < r){
                return i;
            }
        }
    }
    return 0;
}

/* 
    TU CODIGO TERMINA AQUI.
    
    Para enviar: 
        - Copia todo lo que esta arriba de esta linea.
        - Descomenta la linea del #include "sombreros.h"
        - Pegalo en un .cpp vacio
*/








const int COMI_max_rondas = 200;

void COMI_error(string COMI_mensaje) {
    cerr << "ERROR: " << COMI_mensaje << "\n";
    exit(0);
}

int main() {
    int COMI_n, COMI_k;
    cin >> COMI_n >> COMI_k;
    if (COMI_n <= 0 || COMI_k <= 0 || COMI_n > 100) COMI_error("n o k fuera de rango");
    if (COMI_k > COMI_n) COMI_error("k no puede ser mayor que n");

    vector<int> COMI_color(COMI_n);
    for (int COMI_i = 0; COMI_i < COMI_n; ++COMI_i) {
        cin >> COMI_color[COMI_i];
        if (COMI_color[COMI_i] < 1 || COMI_color[COMI_i] > COMI_k) COMI_error("Color fuera de rango");
    }

    vector<bool> COMI_vis(COMI_k + 1, false);
    for (int COMI_i = 0; COMI_i < COMI_n; ++COMI_i) COMI_vis[COMI_color[COMI_i]] = true;
    for (int COMI_i = 1; COMI_i <= COMI_k; ++COMI_i)
        if (!COMI_vis[COMI_i]) COMI_error("No todos los colores estan presentes");

    vector<int> COMI_E(COMI_n, 0);

    for (int COMI_r = 1; COMI_r <= COMI_max_rondas; ++COMI_r) {
        vector<int> COMI_ans(COMI_n, -1);
        for (int COMI_id = 0; COMI_id < COMI_n; ++COMI_id) {
            if (COMI_E[COMI_id] != 0) continue;
            vector<int> COMI_C = COMI_color;
            COMI_C[COMI_id] = 0;
            COMI_ans[COMI_id] = adivinar_sombrero(COMI_n, COMI_k, COMI_r, COMI_C, COMI_E, COMI_id);
            if (COMI_ans[COMI_id] < 0 || COMI_ans[COMI_id] > COMI_k) {
                cerr << "ERROR: Respuesta fuera de rango (prisionero " << COMI_id << " en ronda " << COMI_r << ")\n";
                exit(0);
            }
        }

        for (int COMI_id = 0; COMI_id < COMI_n; ++COMI_id) {
            if (COMI_E[COMI_id] != 0 || COMI_ans[COMI_id] == 0) continue;
            if (COMI_ans[COMI_id] == COMI_color[COMI_id]) {
                COMI_E[COMI_id] = COMI_r;
            } else {
                cout << "Incorrecto\n";
                cout << "El prisionero " << COMI_id << " eligio " << COMI_ans[COMI_id] << "\n";
                cout << "Su color era " << COMI_color[COMI_id] << "\n";
                return 0;
            }
        }

        bool COMI_ok = true;
        for (int COMI_x : COMI_E) if (COMI_x == 0) COMI_ok = false;
        if (COMI_ok) {
            cout << "Correcto\n";
            cout << "Se utilizaron " << COMI_r << " rondas\n";
            return 0;
        }
    }

    int COMI_faltan = 0;
    for (int COMI_x : COMI_E) if (COMI_x == 0) ++COMI_faltan;
    cout << "Incorrecto\n";
    cout << "No escaparon todos a tiempo (faltan " << COMI_faltan << " de " << COMI_n << ")\n";
}
