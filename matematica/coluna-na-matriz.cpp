#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double matriz[12][12], valor, soma = 0;
    int coluna;
    char oper;
    cin >> coluna >> oper;
    for (int l = 0;l < 12; l++) {
        for (int c = 0; c < 12; c++) {
            cin >> valor;
            matriz[l][c] = valor;
        }
    }
    for (int i = 0; i < 12; i++) {
        soma += matriz[i][coluna];
    }
    if (oper == 'S') {
        cout << fixed << setprecision(1) << soma << "\n";
    }
    else if (oper == 'M') {
        cout << fixed << setprecision(1) << soma/12.0 << "\n";
    }
    return 0;
}