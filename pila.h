#ifndef PILA_H_INCLUDED
#define PILA_H_INCLUDED

#include "nodo.h"

struct Pila;
typedef struct Pila * PilaPtr;

//constructor
PilaPtr crearPila();

//destructor
void liberarPila(PilaPtr pila);

//getter y setter
NodoPtr getUltimo(PilaPtr pila);
void setUltimo(PilaPtr pila, NodoPtr nodo);

//funciones
int pilaVacia(PilaPtr pila);
PilaPtr duplicarPila(PilaPtr pila);

// alta
void apilar(PilaPtr pila, DatoPtr dato);

// baja
DatoPtr desapilar(PilaPtr pila);

// modificacion
DatoPtr buscarElemento(PilaPtr pila, DatoPtr datoBuscado, int(*funcionComparar)(DatoPtr, DatoPtr));

//funciones callback
void mostrarPilaGenerica(PilaPtr pila, void(*funcionMostrar)(DatoPtr));

#endif // PILA_H_INCLUDED
