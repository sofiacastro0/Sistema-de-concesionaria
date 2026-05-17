#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

#include "nodo.h"

struct Nodo{
    DatoPtr dato;
    NodoPtr siguiente;
};

//constructor
NodoPtr crearNodo(DatoPtr dato, NodoPtr siguiente){
    NodoPtr nodo = malloc(sizeof(struct Nodo));
    setDato(nodo, dato);
    setSiguiente(nodo, siguiente);
    return nodo;
}

//destructor
void liberarNodo(NodoPtr nodo){
    free(nodo);
}

//getters
DatoPtr getDato(NodoPtr nodo){
    return nodo->dato;
}
NodoPtr getSiguiente(NodoPtr nodo){
    return nodo->siguiente;
}

//setters
void setDato(NodoPtr nodo, DatoPtr nuevoDato){
    nodo->dato = nuevoDato;
}
void setSiguiente(NodoPtr nodo, NodoPtr nuevoSiguiente){
    nodo->siguiente = nuevoSiguiente;
}
