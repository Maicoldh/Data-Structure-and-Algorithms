#include <iostream>
int main() {
  int A[] = {3,5,7,0,5,8,0,9,0,4};
  int k = 2;
  float resultado[10];
  int matriz[3][3] = {
  {1,2,3},
  {4,0,6},
  {7,0,9}
  };

  //Ejercicio 1:

  for (int i = 0; i < 10; i++) {
    if (A[i] == 0) {
      int posicion = i+1; 
      std:: cout <<"El primer cero está en la posición " <<posicion<< std:: endl;
      break;
    }

  }

  //Ejercicio 2:

  for (int i = 0; i < 10; i++) {
    if (A[i] == 0) {
      std:: cout <<"No se puede dividir por cero" << std:: endl;
    }else{
      resultado[i] = (float)k / A[i];
    }
    }
  for (int i = 0; i < 10; i++) {
    if (A[i] != 0) {
      std:: cout <<"Resultado [" << i << "] = " << resultado[i] << std:: endl;
    }else{
      std:: cout <<"Resultado [" << i << "] = Indefinido(división por cero)" << std:: endl;
    }
    }

  //Ejercicio 3:
  int contador = 0;

  std:: cout << "Matriz:" << std:: endl;
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      std:: cout << matriz[i][j] << "\t";
    }
    std:: cout << std::endl;
  }


  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      if (matriz[i][j] == 0) {
        contador ++;

      }
    }
  }
    std:: cout << "La matriz posee: " << contador << " ceros." << std:: endl;

  std::cout << "Fin del programa." << std::endl;
  std::cin.get(); 



    return 0;
  }





