#include <stdlib.h>
#include <stddef.h>
#include <stdio.h>
#include "cola.h"

struct Cola{
    NodoPtr primero;
    NodoPtr ultimo;
};

//constructor
ColaPtr crearCola(){
    ColaPtr cola = malloc(sizeof(struct Cola));
    setPrimeroCola(cola, NULL);
    setUltimoCola(cola, NULL);
    return cola;
}

//destructor
void liberarCola(ColaPtr cola){
    while (!colaVacia(cola)){
        desencolar(cola);
    }
    free(cola);
}

//getter
NodoPtr getUltimoCola(ColaPtr cola){
    return cola->primero;
}
NodoPtr getPrimeroCola(ColaPtr cola){
    return cola->ultimo;
}

//setter
void setUltimoCola(ColaPtr cola, NodoPtr nodo){
    cola->ultimo = nodo;
}
void setPrimeroCola(ColaPtr cola, NodoPtr nodo){
    cola->primero = nodo;
}

//funciones
int colaVacia(ColaPtr cola){
    return getUltimoCola(cola) == NULL;
}
ColaPtr duplicarCola(ColaPtr cola){
    ColaPtr nuevaCola = crearCola();
    ColaPtr aux = crearCola();

    while (!colaVacia(cola)){
        encolar(aux, desencolar(cola));
    }
    while(!colaVacia(aux)){
        DatoPtr dato = desencolar(aux);
        encolar(cola, dato);
        encolar(nuevaCola, dato);
    }
    liberarCola(aux);
    return nuevaCola;
}

// alta
void encolar(ColaPtr cola, DatoPtr dato){
    NodoPtr nuevoNodo = crearNodo(dato, getUltimoCola(cola));
    setUltimoCola(cola, nuevoNodo);
}

// baja
DatoPtr desencolar(ColaPtr cola){
    NodoPtr nodoBorrar = getPrimeroCola(cola);
    DatoPtr dato =getDato(nodoBorrar);

    setPrimeroCola(cola, getSiguiente(nodoBorrar));
    liberarNodo(nodoBorrar);
    return dato;
}

// modificacion
//DatoPtr buscarElemento(ColaPtr cola, DatoPtr datoBuscado, int(*funcionComparar)(DatoPtr, DatoPtr));

//funciones callback
void mostrarColaGenerica(ColaPtr cola, void(*funcionMostrar)(DatoPtr)){
    ColaPtr aux = crearCola();

    while (!colaVacia(cola)){
        DatoPtr dato = desencolar(cola);
        encolar(aux, dato);
    }
    while (!colaVacia(aux)){
        DatoPtr dato = desencolar(aux);
        funcionMostrar(dato);
    }
}
