#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

#include "lista.h"

struct Lista{
    NodoPtr primero;
};

//constructor
ListaPtr crearLista(){
    ListaPtr lista = malloc(sizeof(struct Lista));
    setPrimero(lista, NULL);
    return lista;
}

//getter y setter
NodoPtr getPrimero(ListaPtr lista){
    return lista->primero;
}
void setPrimero(ListaPtr lista, NodoPtr nodo){
    lista->primero = nodo;
}

//funciones
int listaVacia(ListaPtr lista){
    return getPrimero(lista) == NULL;
}
int obtenerTamanio(ListaPtr lista){
    NodoPtr actual = getPrimero(lista);
    int tam = 0;
    while (actual != NULL){
        tam++;
        actual = getSiguiente(actual);
    }
    return tam;
}
ListaPtr duplicarLista(ListaPtr lista){
    ListaPtr nuevaLista = crearLista();
    NodoPtr actual = getPrimero(lista);
    while (actual != NULL){
        insertarPrimero(nuevaLista, actual);
        actual = getSiguiente(actual);
    }
    return nuevaLista;
}


// alta
void insertarPrimero(ListaPtr lista, DatoPtr dato){
    NodoPtr nuevoNodo = crearNodo(dato, getPrimero(lista));
    setPrimero(lista, nuevoNodo);
}
void insertarUltimo(ListaPtr lista, DatoPtr dato){
    NodoPtr actual = getPrimero(lista);
    while (actual != NULL){
        actual = getSiguiente(actual);
    }
    NodoPtr nuevoNodo = crearNodo(dato, NULL);
    setSiguiente(actual, nuevoNodo);
}

// baja
DatoPtr extraerPrimero(ListaPtr lista){
    NodoPtr actual = getPrimero(lista);
    DatoPtr dato = getDato(actual);
    setPrimero(lista, getSiguiente(actual));
    liberarNodo(actual);
    return dato;
}

// modificacion
DatoPtr buscarElemento(ListaPtr lista, DatoPtr datoBuscado, int(*funcionComparar)(DatoPtr, DatoPtr)){
    NodoPtr actual = getPrimero(lista);

    while (actual != NULL){
        if ((*funcionComparar)(getDato(actual), datoBuscado) > 0) {
            return getDato(actual);
        }
        actual = getSiguiente(actual);
    }
    return NULL;
}

//funciones callback
    //destructor
void liberarListaGenerica(ListaPtr lista, void(*funcionLiberarDato)(DatoPtr)){
    if (listaVacia(lista) > 0){
        return;
    }

    NodoPtr actual = getPrimero(lista);
    while (actual != NULL){
        NodoPtr siguiente = getSiguiente(actual);

        funcionLiberarDato(getDato(actual));
        liberarNodo(actual);
        actual = siguiente;
    }
    free(lista);
}
void mostrarListaGenerica(ListaPtr lista, void(*funcionMostrar)(DatoPtr)){
    printf("[LISTA] TAM: %d", obtenerTamanio(lista));
    NodoPtr actual = getPrimero(lista);

    while (actual != NULL){
        funcionMostrar(getDato(actual));
        actual = getSiguiente(actual);
        printf(" -> ");
    }
}
void ordenarListaGenerica(ListaPtr lista, int(*funcionComparar)(DatoPtr, DatoPtr)){
    NodoPtr actual = getPrimero(lista);
    NodoPtr siguiente = getSiguiente(actual);
    DatoPtr datoAux;

    while (actual != NULL){
        siguiente = getSiguiente(actual);
        while(siguiente != NULL){
            if (funcionComparar(getDato(actual), getDato(siguiente))){
                datoAux = getDato(actual);
                setDato(actual, getDato(siguiente));
                setDato(siguiente, datoAux);
            }
            siguiente = getSiguiente(actual);
        }
        actual = getSiguiente(actual);
    }
}
