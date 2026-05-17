#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "auto.h"

struct Auto{
    char marca[30];
    char modelo[30];
    float precio;
    int estado; // nuevo = 0, usado = 1
    char matricula[15];
    float km;
    char color[30];
};

/// CONSTRUCTOR
AutoPtr crearAuto(){
    AutoPtr a = (AutoPtr) malloc(sizeof(struct Auto));
    return a;
}

void cargarAuto(AutoPtr a, char mar[30], char mod[30], float p, int e, char m[15], float k, char c[30]){
    setMarca(a, mar);
    setModelo(a,mod);
    setPrecio(a, p);
    setEstado(a, e);
    if (e == 1){
        setKm(a, k);
        setMatricula(a, m);
    }
    setColor(a, c);
}

/// DESTRUCTOR
void eliminarAuto(void* aut){
    AutoPtr a = (AutoPtr)aut;
    free(a);
}

/// FUNCIONES
void mostrarAuto(void* aut){

    AutoPtr a = (AutoPtr)aut; // Casting
    char estado[6];

    printf("\n--- DATOS DEL VEHICULO ---\n");
    printf("MARCA: %s\n", getMarca(a));
    printf("MODELO: %s\n", getModelo(a));
    printf("PRECIO: %.2f\n", getPrecio(a));
    printf("COLOR: %s\n", getColor(a));

    if (getEstado(a) == 0) {
        printf("ESTADO: NUEVO (0KM)\n");
    } else {
        printf("ESTADO: USADO\n");
        printf("KM: %.2f\n", getKm(a));
        printf("MATRICULA: %s\n", getMatricula(a));
    }
}

int compararAutos(void* a1, void* a2);

/// GETTERS
char * getMarca(AutoPtr a){
    return a->marca;
}
char * getModelo(AutoPtr a){
    return a->modelo;
}
float getPrecio(AutoPtr a){
    return a->precio;
}
int getEstado(AutoPtr a){
    return a->estado;
}
char * getMatricula(AutoPtr a){
    return a->matricula;
}
float getKm(AutoPtr a){
    return a->km;
}
char * getColor(AutoPtr a){
    return a->color;
}

/// SETTERS
void setMarca(AutoPtr a, char nuevo[30]){
    strcpy(a->marca, nuevo);
}
void setModelo(AutoPtr a, char nuevo[30]){
    strcpy(a->modelo, nuevo);
}
void setPrecio(AutoPtr a, float nuevo){
    a->precio = nuevo;
}
void setEstado(AutoPtr a, int nuevo){
    a->estado = nuevo;
}
void setMatricula(AutoPtr a, char nuevo[15]){
    strcpy(a->matricula, nuevo);
}
void setKm(AutoPtr a, float nuevo){
    a->km = nuevo;
}
void setColor(AutoPtr a, char nuevo[30]){
    strcpy(a->color, nuevo);
}
