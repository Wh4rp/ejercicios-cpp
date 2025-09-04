#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr = {3, 7, 2, 9, 5};
    int n = arr.size();

    // 11. Determinar si está ordenado
    bool ordenado = true;
    for (int i = 1; i < n; i++) {
        // TODO: invalidar si arr[i] < arr[i-1]
    }
    cout << "Array ordenado? " << (ordenado ? "Sí" : "No") << "\n";

    // 12. Primer negativo
    int primer_neg = -1;
    for (int i = 0; i < n; i++) {
        // TODO: si arr[i] es negativo, asignar a primer_neg y salir
    }
    cout << "Primer negativo: " << primer_neg << "\n";

    // 13. Invertir signo
    for (int &x : arr) {
        // TODO: invertir el signo de cada elemento
    }
    cout << "Array con signos invertidos: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";
}
