#ifndef COLA_H_INCLUDED
#define COLA_H_INCLUDED

#include "nodo.h"

struct Cola;
typedef struct Cola * ColaPtr;

//constructor
ColaPtr crearCola();

//destructor
void liberarCola(ColaPtr cola);

//getter
NodoPtr getUltimoCola(ColaPtr cola);
NodoPtr getPrimeroCola(ColaPtr cola);

//setter
void setUltimoCola(ColaPtr cola, NodoPtr nodo);
void setPrimeroCola(ColaPtr cola, NodoPtr nodo);

//funciones
int colaVacia(ColaPtr cola);
ColaPtr duplicarCola(ColaPtr cola);

// alta
void encolar(ColaPtr cola, DatoPtr dato);

// baja
DatoPtr desencolar(ColaPtr cola);

// modificacion
//DatoPtr buscarElemento(ColaPtr cola, DatoPtr datoBuscado, int(*funcionComparar)(DatoPtr, DatoPtr));

//funciones callback
void mostrarColaGenerica(ColaPtr cola, void(*funcionMostrar)(DatoPtr));

#endif // COLA_H_INCLUDED
