#include <iostream> //Necesario para std::cout,cin,endl. Libreria de entrada y salida
#include <cmath> //Necesario para std::sqrt(raiz) y std::pow(poten). Libreria de matematicas

//Definición de la clase Punto (repetida aqui para solo un archivo de compilacion)
class Punto {
  public: //acceso publico hasta otro especificador. accesible desde fuera de la clase
    int x; //Atributos: En este caso coordenadas X y Y
    int y;

    Punto(int _x, int _y) { //Constructor: Inicializa los atributos de la clase
      x = _x; //Asigna el valor de _x a x
      y = _y; //Asigna el valor de _y a y
    }

    void mostrarCoordenadas() { //Metodo: Muestra las coordenadas del punto
      std::cout << "Punto: (" << x << ", " << y << ")" << std::endl;
    }

      //NUEVO MÉTODO:
      double calcularDistancia(Punto p) {
      double dx = x - p.x; //Diferencia en X
      double dy = y - p.y; //Diferencia en Y
        return std::sqrt(std::pow(dx,2) + std::pow(dy,2)); //Retorna la distancia entre dos puntos el pow es para elevar al cuadrado y sqrt es para sacar la raiz cuadrada
    }
};
  


int main() {
    //Crear el primer punto:
    Punto p1(1, 1);
    p1.mostrarCoordenadas(); //Salida: Punto: (1, 1)

    //Crear el segundo punto:
    Punto p2(4,5);
    p2.mostrarCoordenadas(); //Salida: Punto: (4, 5)


    //Calcular la distancia entre p1 y p2:
    double distancia = p1.calcularDistancia(p2);
    std::cout << "La distancia entre p1 y p2: " << distancia << std::endl;
    // (4-1)^2 + (5-1)^2 = 9 + 16 = 25. std::sqrt(25) = 5.0)
    //Salida: La distancia entre p1 y p2: 5.0

    std::cout << "-------------------------------" << std::endl;

    Punto p3(0, 0); // Origen
    Punto p4(1, 1);


    p3.mostrarCoordenadas();
    p4.mostrarCoordenadas();

    double distancia2 = p3.calcularDistancia(p4);
    std::cout << "La distancia entre p3 y p4: " << distancia2 << std::endl;
    // (1-0)^2 + (1-0)^2 = 1 + 1 = 2. std::sqrt(2) = 1.41421
    //Salida: La distancia entre p3 y p4: 1.41421


   return 0;
  }