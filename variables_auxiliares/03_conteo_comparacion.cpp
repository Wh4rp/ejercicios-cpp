#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr = {3, 7, 2, 9, 5};
    int n = arr.size();

    // 8. Contar cuántas veces aparece el máximo
    int maximo = *max_element(arr.begin(), arr.end());
    int cuenta_max = 0;
    for (int x : arr) {
        // TODO: contar las apariciones del máximo
    }
    cout << "Máximo aparece " << cuenta_max << " veces\n";

    // 9. Verificar si todos son iguales
    bool iguales = true;
    for (int i = 1; i < n; i++) {
        // TODO: si encuentras diferencia, cambiar "iguales" a false
    }
    cout << "Todos iguales? " << (iguales ? "Sí" : "No") << "\n";

    // 10. Diferencia max - min
    int minimo = *min_element(arr.begin(), arr.end());
    int diferencia = 0;
    // TODO: calcular diferencia entre maximo y minimo
    cout << "Diferencia max - min: " << diferencia << "\n";
}
