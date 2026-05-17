#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "domicilio.h"

struct Domicilio{
    char calle[40];
    int numero;
    char localidad[30];
    char provincia[30];
};

/// CALLBACK

/// CONSTRUCTOR
DomicilioPtr crearDomicilio(){
    DomicilioPtr d = (DomicilioPtr) malloc(sizeof(struct Domicilio));
    return d;
}
void cargarDomicilio(DomicilioPtr d, char c[40], int n, char l[30], char p[30]){
    setCalle(d, c);
    setNumero(d, n);
    setLocalidad(d, l);
    setProvincia(d, p);
}

/// DESTRUCTOR
void eliminarDomicilio(void* dom){
    DomicilioPtr d = (DomicilioPtr)dom;
    free(d);
}

/// FUNCIONES
void mostrarDomicilio(void* dom){

    DomicilioPtr d = (DomicilioPtr)dom;

    printf("\n--- DATOS DEL DOMICILIO ---\n");
    printf("CALLE: %s\n", getCalle(d));
    printf("NUMERO DE CALLE: %d\n", getNumero(d));
    printf("LOCALIDAD: %s\n", getLocalidad(d));
    printf("PROVINCIA: %s\n", getProvincia(d));
}

int compararDomicilios(void* dom);

/// GETTERS
char * getCalle(DomicilioPtr d){
    return d->calle;
}
int getNumero(DomicilioPtr d){
    return d->numero;
}
char * getLocalidad(DomicilioPtr d){
    return d->localidad;
}
char * getProvincia(DomicilioPtr d){
    return d->provincia;
}

/// SETTERS
void setCalle(DomicilioPtr d, char nuevo[40]){
    strcpy(d->calle, nuevo);
}
void setNumero(DomicilioPtr d, int nuevo){
    d->numero = nuevo;
}
void setLocalidad(DomicilioPtr d, char nuevo[30]){
    strcpy(d->localidad, nuevo);
}
void setProvincia(DomicilioPtr d, char nuevo[30]){
    strcpy(d->provincia, nuevo);
}
