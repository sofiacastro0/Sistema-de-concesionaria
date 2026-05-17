#include <stdio.h>
#include <stdlib.h>

#include "fecha.h"

struct Fecha{
    int dia;
    int mes;
    int anio;
};

/// CALLBACK

/// CONSTRUCTOR
FechaPtr crearFecha(){
    FechaPtr f = (FechaPtr) malloc(sizeof(struct Fecha));
    return f;
}

void cargarFecha(FechaPtr f, int d, int m, int a){
    setDia(f, d);
    setMes(f, m);
    setAnio(f, a);
}

/// DESTRUCTOR
void eliminarFecha(void* fec){
    FechaPtr f = (FechaPtr)fec;
    free(f);
}

/// FUNCIONES
void mostrarFecha(void* fec){
    FechaPtr f = (FechaPtr)fec;
    printf("%d/%d/%d", getDia(f), getMes(f), getAnio(f));
}

int compararFechas(void* fec);

/// GETTERS
int getDia(FechaPtr f){
    return f->dia;
}
int getMes(FechaPtr f){
    return f->mes;
}
int getAnio(FechaPtr f){
    return f->anio;
}

/// SETTERS
void setDia(FechaPtr f, int nuevo){
    f->dia = nuevo;
}
void setMes(FechaPtr f, int nuevo){
    f->mes = nuevo;
}
void setAnio(FechaPtr f, int nuevo){
    f->anio = nuevo;
}
