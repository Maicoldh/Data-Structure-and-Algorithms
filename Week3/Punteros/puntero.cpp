#include <iostream>
using namespace std;

//Ejemplo puntero apuntando a una variable String.
int main() {
  //Define el contenido de una pagina en particular.
  string contenido_pagina_especifica = "Hola";
  cout << "contenido_pagina_especifica: " << contenido_pagina_especifica << endl;

  //Defino el puntero "numPagina" que guardará el número de la página(dirección de memoria).
  //Donde se encuentra el contenido de la página especifica.
  string *numPagina = &contenido_pagina_especifica;
  //Imprime el número de página(dirección de memoria de "contenido_pagina_especifica").
  cout << "numPagina: " << numPagina << endl;

  //Imprime el valor de "contenido_pagina_especifica " a traves del puntero "numPagina".
  cout << "contenido de la pagina mediante numPagina: *numPagina = " << *numPagina << endl;

  //Modifica "contenido_pagina_especifica" a traves del puntero "numPagina"
  *numPagina = "Hola2";
  cout << "contenidoPagina = " << contenido_pagina_especifica << endl;

  return 0;
}