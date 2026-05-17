#ifndef NODO_H_INCLUDED
#define NODO_H_INCLUDED

struct Nodo;
typedef struct Nodo * NodoPtr;
typedef void * DatoPtr;

//constructor
NodoPtr crearNodo(DatoPtr dato, NodoPtr siguiente);

//destructor
void liberarNodo(NodoPtr nodo);

//getters
DatoPtr getDato(NodoPtr nodo);
NodoPtr getSiguiente(NodoPtr nodo);

//setters
void setDato(NodoPtr nodo, DatoPtr nuevoDato);
void setSiguiente(NodoPtr nodo, NodoPtr nuevoSiguiente);

#endif // NODO_H_INCLUDED
