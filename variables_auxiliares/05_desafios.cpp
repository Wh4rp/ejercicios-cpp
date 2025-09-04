#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr = {3, 7, 2, 9, 5, 9, 9};
    int n = arr.size();

    // 14. Dos elementos con suma máxima
    int max1 = INT_MIN, max2 = INT_MIN;
    for (int x : arr) {
        // TODO: encontrar los dos máximos
    }
    cout << "Suma de los dos mayores: " << (max1 + max2) << "\n";

    // 15. Subsequencia más larga de iguales consecutivos
    int contador_actual = 1, contador_max = 1, valor_max = arr[0];
    for (int i = 1; i < n; i++) {
        // TODO: actualizar contadores si arr[i] == arr[i-1]
    }
    cout << "Secuencia más larga: " << contador_max << " veces el valor "
         << valor_max << "\n";

    // 16. Mayor elemento menor que X
    int X = 6;
    int candidato = INT_MIN;
    for (int x : arr) {
        // TODO: actualizar candidato si x < X y mayor al actual
    }
    cout << "Mayor elemento menor que " << X << ": " << candidato << "\n";
}
