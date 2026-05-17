#ifndef LISTA_H_INCLUDED
#define LISTA_H_INCLUDED

#include "nodo.h"

struct Lista;
typedef struct Lista * ListaPtr;

//constructor
ListaPtr crearLista();

//getter y setter
NodoPtr getPrimero(ListaPtr lista);
void setPrimero(ListaPtr lista, NodoPtr nodo);

//funciones
int listaVacia(ListaPtr lista);
int obtenerTamanio(ListaPtr lista);
ListaPtr duplicarLista(ListaPtr lista);

// alta
void insertarPrimero(ListaPtr lista, DatoPtr dato);
void insertarUltimo(ListaPtr lista, DatoPtr dato);

// baja
DatoPtr extraerPrimero(ListaPtr lista);
DatoPtr extrarElemento(ListaPtr lista, DatoPtr datoBuscado);

// modificacion
DatoPtr buscarElemento(ListaPtr lista, DatoPtr datoBuscado, int(*funcionComparar)(DatoPtr, DatoPtr));

//funciones callback
    //destructor
void liberarListaGenerica(ListaPtr lista, void(*funcionLiberarDato)(DatoPtr));
void mostrarListaGenerica(ListaPtr lista, void(*funcionMostrar)(DatoPtr));
void ordenarListaGenerica(ListaPtr lista, int(*funcionComparar)(DatoPtr, DatoPtr));


#endif // LISTA_H_INCLUDED
