#include <vector>
#include <iostream>

int main() {
  //Declarar una matriz de 3x4 de enteros
  int filas = 3;
  int columnas = 4;
  std::vector<std::vector<int>> matriz(filas, std::vector<int>(columnas));

  //Llenar la matriz con valores de ejemplo
  int valor = 1;
  for (int i = 0; i < filas; i++) {
    for (int j = 0; j < columnas; j++) {
      matriz[i][j] = valor++;
    }
}

  //Imprimir la matriz
  std::cout << "Matriz: " << std::endl;
  for (int i = 0; i < filas; i++) {
    for (int j = 0; j < columnas; j++) {
      std::cout << matriz[i][j] << " ";
    }
    std::cout << std::endl;
  }
  return 0;
}
// M[0] devuelve la primera fila de la matriz
// M.size() devuelve el número de filas de la matriz
// M[0].size() devuelve el número de columnas de la matriz
// M[1].size() devuelve el número de columnas de la segunda fila de la matriz