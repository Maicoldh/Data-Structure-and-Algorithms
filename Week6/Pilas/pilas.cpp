//
// Created by germont on 20/08/25.
//

#include <iostream>
// Usamos el namespace std para simplificar el código
using namespace std;

// 1. Estructura del nodo de la lista enlazada
struct Node {
  int data;
  Node *next;

  // Constructor para inicializar el nodo
  Node(int val) {
    data = val;
    // Por defecto, un nodo recién creado no apunta a ningún otro
    next = nullptr;
  }
};

// 2. Clase para implementar la pila
struct Stack {
  // Puntero para indicar cual nodo estÃ¡ en la cima de la pila.
  Node *top;

  // Constructor
  Stack() { top = nullptr; }

  // Destructor para liberar la memoria
  ~Stack() {
    while (!isEmpty()) {
      pop();
    }
  }

  // Metodo para agregar un elemento a la cima de la pila
  void push(int val) {
    Node *newNode = new Node(val);
    newNode->next = top;
    top = newNode;
    cout << val << " aÃ±adido a la pila." << endl;
  }

  // Metodo para eliminar el elemento de la cima de la pila
  void pop() {
    if (isEmpty()) {
      cout << "La pila está vacía. No se puede eliminar." << endl;
      return;
    }
    Node *temp = top;
    top = top->next;
    cout << temp->data << " eliminado de la pila." << endl;
    delete temp;
  }

  // Metodo para obtener el elemento de la cima sin eliminarlo
  int peek() {
    if (isEmpty()) {
      cout << "La pila estÃ¡ vacÃ­a. No hay elementos para ver." << endl;
      return -1; // Valor de error
    }
    return top->data;
  }

  // Metodo para verificar si la pila está vacía
  bool isEmpty() { return top == nullptr; }

  // Metodo para mostrar los elementos de la pila
  void display() {
    if (isEmpty()) {
      cout << "La pila estÃ¡ vacÃ­a." << endl;
      return;
    }
    Node *current = top;
    cout << "Elementos de la pila: ";
    while (current != nullptr) {
      cout << current->data << " ";
      current = current->next;
    }
    cout << endl;
  }

// Metodo para vaciar la pila
  void clear() {
    while (!isEmpty()) {
      pop();
    }
  }
};

// 3. Función principal para demostrar el uso de la pila
int main() {
  Stack myStack;

  myStack.push(10);
  myStack.push(20);
  myStack.push(30);

  myStack.display();

  cout << "Elemento en la cima: " << myStack.peek() << endl;

  myStack.pop();
  myStack.display();

  myStack.pop();
  myStack.pop();
  myStack.pop();

  return 0;
}
