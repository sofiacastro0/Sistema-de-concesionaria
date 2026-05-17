#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "cargos.h"

struct Cargo{
    char nombreCargo[30];
    float sueldoBase;
    int jornadaLaboral;
};

/// CALLBACK
// void eliminarX(void* x)
// void mostrarX(void* x)
// int compararX(void* x)

/// CONSTRUCTOR
CargoPtr crearCargo(){
    CargoPtr c = (CargoPtr) malloc(sizeof(struct Cargo));
    return c;
}
void cargarCargo(CargoPtr c, char nC[30], float sB, int jL){
    setNombreCargo(c, nC);
    setSueldoBase(c, sB);
    setJornadaLaboral(c, jL);
}

/// DESTRUCTOR
void eliminarCargo(void* carg){
    CargoPtr c = (CargoPtr)carg;
    free(c);
}

/// FUNCIONES
void mostrarCargo(void* carg){
    CargoPtr c = (CargoPtr)carg;

    printf("\n--- DATOS DEL CARGO ---\n");
    printf("NOMBRE DEL CARGO: %s", getNombreCargo(c));
    printf("SUELDO BASE: %.2f", getSueldoBase(c));
    printf("JORNADA LABORAL: %d", getJornadaLaboral(c));
}

int compararCargos(void* carg);

/// GETTERS
char * getNombreCargo(CargoPtr c){
    return c->nombreCargo;
}
float getSueldoBase(CargoPtr c){
    return c->sueldoBase;
}
int getJornadaLaboral(CargoPtr c){
    return c->jornadaLaboral;
}

/// SETTERS
void setNombreCargo(CargoPtr c, char nuevo[30]){
    strcpy(c->nombreCargo, nuevo);
}
void setSueldoBase(CargoPtr c, float nuevo){
    c->sueldoBase = nuevo;
}
void setJornadaLaboral(CargoPtr c, int nuevo){
    c->jornadaLaboral = nuevo;
}
