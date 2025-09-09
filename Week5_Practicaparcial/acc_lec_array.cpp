#include <iostream>
using namespace std;

int leer(int arreglo[], int i) {
  if ( i < 0 || i >= 5) {
    cout << "Error: índice fuera de rango" << endl;
    return -1;
  }
  return arreglo[i];
}
         
int main() {
  int arreglo[] = {1,2,3,4,5,6};
  int i = 2;


  int valor = leer(arreglo, i);
  if (valor != -1) {
      cout << "El valor en la posición " << i << " es: " << valor << endl;
  }

  return 0;
}