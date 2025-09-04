#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr = {3, 7, 2, 9, 5};
    int n = arr.size();

    // 1. Máximo
    int maximo = arr[0];
    for (int i = 1; i < n; i++) {
        // TODO: actualizar el máximo si arr[i] es mayor
    }
    cout << "Máximo: " << maximo << "\n";

    // 2. Mínimo
    int minimo = arr[0];
    for (int i = 1; i < n; i++) {
        // TODO: actualizar el mínimo si arr[i] es menor
    }
    cout << "Mínimo: " << minimo << "\n";

    // 3. Posición del máximo
    int pos_max = 0;
    for (int i = 1; i < n; i++) {
        // TODO: actualizar pos_max si arr[i] es mayor
    }
    cout << "Posición del máximo: " << pos_max << "\n";

    // 4. Segundo máximo
    int max1 = INT_MIN, max2 = INT_MIN;
    for (int x : arr) {
        // TODO: encontrar los dos valores más grandes
    }
    cout << "Segundo máximo: " << max2 << "\n";
}
