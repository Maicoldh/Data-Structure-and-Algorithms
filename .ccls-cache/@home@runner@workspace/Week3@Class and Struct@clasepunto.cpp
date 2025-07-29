#include <iostream> 
#include <cmath>


class Punto {
  public:
    int x;
    int y;

    Punto(int _x, int _y) {
      x = _x;
      y = _y;
    }

    void mostrarCoordenadas() {
      std::cout << "Punto: (" << x << ", " << y << ")" << std::endl;
    }

      double calcularDistancia(Punto p) {
      double dx = x - p.x;
      double dy = y - p.y;
        return std::sqrt(std::pow(dx,2) + std::pow(dy,2));
    }
};
  


int main() {
  
    Punto p1(1, 1);
    p1.mostrarCoordenadas();


    Punto p2(4,5);
    p2.mostrarCoordenadas();


    double distancia = p1.calcularDistancia(p2);
    std::cout << "La distancia entre p1 y p2: " << distancia << std::endl;

    std::cout << "-------------------------------" << std::endl;

    Punto p3(0, 0);
    Punto p4(1, 1);


    p3.mostrarCoordenadas();
    p4.mostrarCoordenadas();

    double distancia2 = p3.calcularDistancia(p4);
    std::cout << "La distancia entre p3 y p4: " << distancia2 << std::endl;


   return 0;
  }