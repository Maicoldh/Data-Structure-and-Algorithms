#include <iostream>
using namespace std;

//Mostrar un arreglo:
void mostrar(int arr[], int n) {
  cout << "Arreglo Original: " <<endl;
  for (int i = 0; i < n; i++) {
    cout << arr[i] << "\t";
  }
}

void insert(int arr[], int &n, int posicion, int valor) {
  if (0 <= posicion && posicion <= n) {
  for (int i = n; i > posicion; i--) {
    arr[i] = arr[i - 1];
  }
    arr[posicion] = valor;
    n = n + 1;
  }   
}


int main() {
  int arr[100] = {20,100,2,7,10};
  int n = 5;
  int posicion = 2;
  int valor = 15;

  insert(arr,n,posicion,valor);
  mostrar(arr,n);
  
  return 0;
  
}