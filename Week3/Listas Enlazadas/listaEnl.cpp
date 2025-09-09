#include <iostream> // Para usar std::cout.
#include <cstddef> // Para usar NULL.
using namespace std;

// Definición de la estructura (struct) Node.
// Los miembros son públicos por defecto.
struct Node {
  int data;  //El dato que el nodo almacenará.
  Node *next;  //Puntero al siguiente nodo en la lista.

  //Constructor para inicializar el nodo (esto sigue siendo posible en structs de c++).)
  Node(int val) {
    data = val;
    next = nullptr; // Por defecto, un nodo recién creado no apunta a ningún otro.
  }
};

int main() {
  cout << "\nAntes de enlazar los nodos:" << endl;

  // 1. Crear el primer nodo usando "Struct."
  Node* nodo0 = new Node(10); // Nodo con data = 10, y next = nullptr.

  cout << "nodo0 (data): " << nodo0->data << endl;
  cout << "nodo0 (next): " << nodo0->next << endl;
  cout << "nodo0 (dirección): " << nodo0 << endl;

 // 2. Crear el segundo nodo usando "Struct."
  Node* nodo1 = new Node(20); // Nodo con data = 20, y next = nullptr.

  cout << " " << endl;

  cout <<"nodo1 (data): " << nodo1->data << endl;
  cout <<"nodo1 (next): " << nodo1->next << endl;
  cout <<"nodo1 (dirección): " << nodo1 << endl;

  // Nodo tercero usando "Struct."
  Node* nodo2 = new Node(30);

  cout << " " << endl;

  cout <<"nodo2 (data): " << nodo2->data << endl;
  cout <<"nodo2 (next): " << nodo2->next << endl;
  cout <<"nodo2 (dirección): " << nodo2 << endl;

  // Nodo cuarto usando "Struct."

  Node* nodo3 = new Node(40);

  cout << " " << endl;

  cout <<"nodo3 (data) : " << nodo3->data << endl;
  cout <<"nodo3 (next) : " << nodo3->next << endl;
  cout <<"nodo3 (dirección) : " << nodo3 << endl;

  cout << "\nDespués de enlazar los nodos:" << endl;
  // 3. Enlazar los nodos.
  nodo0->next = nodo1;

  cout << "nodo0 (data): " << nodo0->data << endl;
  cout << "nodo0 (next): " << nodo0->next << endl;

  cout << " " << endl;

  nodo1->next = nodo2;
  cout <<"nodo1 (data): " << nodo1->data << endl;
  cout <<"nodo1 (next): " << nodo1->next << endl;

  cout << " " << endl;

  nodo2->next = nodo3;
  cout <<"nodo2 (data): " << nodo2->data << endl;
  cout <<"nodo2 (next): " << nodo2->next << endl;

  cout << " " << endl;

  // 4. Recorrer la pequeña lista para verificar el enlace.
  cout << "\nRecorriendo la lista:" << endl;
  Node* current = nodo0;
  while (current != nullptr) {
    cout << "Valor: " << current->data << endl;
    current = current->next;
  }

  // 5. ¡Importante! Liberar la memoria asignada dinámicamente.
  delete nodo0;
  delete nodo1;
  delete nodo2;
  delete nodo3;
  nodo0 = nullptr;
  nodo1 = nullptr;
  nodo2 = nullptr;
  nodo3 = nullptr;
  return 0;
}
