#include <iostream> 
using namespace std;

void mostrar(int A[], int n) { //Funcion que muestra el arreglo
  for (int i = 0; i < n; i++) { //recorre el arreglo
    cout << A[i] << "\t"; //Imprime el arreglo en cada posición con un tabulador
  }
}

void eliminar(int A[], int &n, int posicion) { //Funcion que elimina un elemento del arreglo
  if (0 <= posicion && posicion < n) { //Evalua si la posición es válida
    for (int i = posicion; i < n - 1; i++) { //Recorre el arreglo desde la pos hasta fnl
      A[i] = A[i + 1]; //Mueve el elemento a la izquierda
    }
    n = n - 1;
  }
  
}

//Recordar: la linea 12 del for significa que i es igual a la posición y se va incrementando hasta llegar al final del arreglo, va evaluando cada posicion hasta que i sea igual a n-1, se sale del for y se elimina el valor en la posición, los valores se mueven a la izquierda.
int main() {
  int A[100] = {20,40,60,80,100};
  int n = 5;
  int posicion = 2;
  mostrar(A,n);
  eliminar(A,n,posicion);
  cout << "Arreglo modificado: " <<endl;
  mostrar(A,n);
  

  
} //Para eliminar al inicio del arreglo es lo mismo que para eliminar al final, solo que la posicion es 0 y el valor es el que se quiere eliminar.