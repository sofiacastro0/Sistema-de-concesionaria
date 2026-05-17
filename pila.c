#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

#include "pila.h"

struct Pila{
    NodoPtr ultimo;
};

//constructor
PilaPtr crearPila(){
    PilaPtr pila = malloc(sizeof(struct Pila));
    setUltimo(pila, NULL);
    return pila;
}

//destructor
void liberarPila(PilaPtr pila){
    while (!pilaVacia(pila)){
        desapilar(pila);
    }
    free(pila);
}

//getter y setter
NodoPtr getUltimo(PilaPtr pila){
    return pila->ultimo;
}
void setUltimo(PilaPtr pila, NodoPtr nodo){
    pila->ultimo = nodo;
}

//funciones
int pilaVacia(PilaPtr pila){
    return getUltimo(pila) == NULL;
}
PilaPtr duplicarPila(PilaPtr pila){
    PilaPtr nuevaPila = crearPila();
    PilaPtr aux = crearPila();

    while (!pilaVacia(pila)){
        DatoPtr dato = desapilar(pila);
        apilar(aux, dato);
    }
    while (!pilaVacia(aux)){
        DatoPtr dato = desapilar(aux);
        apilar(pila, dato);
        apilar(nuevaPila, dato);
    }
    liberarPila(aux);
    return nuevaPila;
}

// alta
void apilar(PilaPtr pila, DatoPtr dato){
    NodoPtr nuevoNodo = crearNodo(dato, getUltimo(pila));
    setUltimo(pila, nuevoNodo);
}

// baja
DatoPtr desapilar(PilaPtr pila){
    NodoPtr actual = getUltimo(pila);
    DatoPtr dato = getDato(actual);
    setUltimo(pila, getSiguiente(actual));
    liberarNodo(actual);
    return dato;
}

// modificacion
DatoPtr buscarElemento(PilaPtr pila, DatoPtr datoBuscado, int(*funcionComparar)(DatoPtr, DatoPtr));

//funciones callback
void mostrarPilaGenerica(PilaPtr pila, void(*funcionMostrar)(DatoPtr)){
    PilaPtr aux = crearPila();

    while (!pilaVacia(pila)){
        DatoPtr dato = desapilar(pila);
        apilar(aux, dato);
    }
    while (!pilaVacia(aux)){
        DatoPtr dato = desapilar(aux);
        funcionMostrar(dato);
    }
}
