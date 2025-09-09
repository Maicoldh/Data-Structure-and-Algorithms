#include <iostream>
using namespace std;

void insertar(int A[], int &n, int valor, int posicion) { //el &n es para que se modifique el valor de n en la funcion main, por referencia.
  if (0 <= posicion && posicion <= n) {  // Verificar si la posición es válida
    for ( int i = n; i > posicion; i--) { // empieza desde el final del arreglo
      A[i] = A[i - 1]; // se mueve el elemento a la derecha
    }    
  }
  A[posicion] = valor; // se inserta el valor en la posición
  n = n + 1;
}

// Recordar: la linea 6 del for significa que i es igual al tamaño del arreglo y se va decrementando hasta llegar a la posición, va evualuando cada posicion hasta que i sea igual a la posicion, se sale del for y se inserta el valor en la posición, los valores se mueven a la derecha.

void mostrar(int A[], int n) { //Esta funcion muestra el arreglo
  for (int i = 0; i < n; i++) { //Recorre el arreglo
    cout << A[i] << "\t"; //imprime el arreglo en cada posición con un tabulador
  }
}



int main() {
  int A[100] = {20,40,60,80,100};
  int valor = 65;
  int posicion = 3;
  int n = 5;
  insertar(A, n, valor, posicion);
  mostrar(A, n);

  return 0;
  //Para insertar al inicio del arreglo es lo mismo que para insertar al final, solo que la posicion es 0 y el valor es el que se quiere insertar.
}