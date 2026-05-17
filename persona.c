#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "persona.h"
#include "domicilio.h"
#include "fecha.h"

struct Persona{
    char apellido[20];
    char nombre[20];
    int dni;
    char cuil[15];
    DomicilioPtr domicilio;
    FechaPtr fechaNacimiento;
    char estadoCivil[30];
    char correoElectronico[30];
};

/// CONSTRUCTOR
PersonaPtr crearPersona(){
    PersonaPtr p = (PersonaPtr) malloc(sizeof(struct Persona));
    return p;
}

void cargarPersona(PersonaPtr p, char a[20], char n[20], int d, char c[15], DomicilioPtr dom, FechaPtr f, char eC[30], char cE[30]){
    setApellido(p, a);
    setNombre(p, n);
    setDni(p, d);
    setCuil(p, c);
    setDomicilioPtr(p, dom);
    setFechaNacimiento(p, f);
    setEstadoCivil(p, eC);
    setCorreoElectronico(p, cE);
}

/// DESTRUCTOR
void eliminarPersona(void* per){
    PersonaPtr p = (PersonaPtr)per;
    eliminarDomicilio(getDomicilio(p));
    eliminarFecha(getFechaNacimiento(p));
    free(p);
}

/// FUNCIONES
void mostrarPersona(void* per){

    PersonaPtr p = (PersonaPtr)per;

    printf("\n--- DATOS DE LA PERSONA ---\n");
    printf("APELLIDO: %s\n", getApellido(p));
    printf("NOMBRE: %s\n", getNombre(p));
    printf("DNI: %d\n", getDni(p));
    printf("CUIL: %s\n", getCuil(p));
    printf("ESTADO CIVIL: %s\n", getEstadoCivil(p));
    printf("CORREO ELECTRONICO: %s\n", getCorreoElectronico(p));
    printf("FECHA DE NACIMIENTO: ");
    mostrarFecha(getFechaNacimiento(p));
    mostrarDomicilio(getDomicilio(p));
}

int compararPersonas(void* p1, void* p2);


/// GETTERS
char * getApellido(PersonaPtr p){
    return p->apellido;
}

char * getNombre(PersonaPtr p){
    return p->nombre;
}

int getDni(PersonaPtr p){
    return p->dni;
}

char * getCuil(PersonaPtr p){
    return p->cuil;
}

DomicilioPtr getDomicilio(PersonaPtr p){
    return p->domicilio;
}

FechaPtr getFechaNacimiento(PersonaPtr p){
    return p->fechaNacimiento;
}

char * getEstadoCivil(PersonaPtr p){
    return p->estadoCivil;
}

char * getCorreoElectronico(PersonaPtr p){
    return p->correoElectronico;
}

/// SETTERS
void setApellido(PersonaPtr p, char nuevo[20]){
    strcpy(p->apellido, nuevo);
}

void setNombre(PersonaPtr p, char nuevo[20]){
    strcpy(p->nombre, nuevo);
}

void setDni(PersonaPtr p, int nuevo){
    p->dni = nuevo;
}

void setCuil(PersonaPtr p, char nuevo[15]){
    strcpy(p->cuil, nuevo);
}

void setDomicilioPtr(PersonaPtr p, DomicilioPtr nuevo){
    p->domicilio = nuevo;
}

void setFechaNacimiento(PersonaPtr p, FechaPtr nuevo){
    p->fechaNacimiento = nuevo;
}

void setEstadoCivil(PersonaPtr p, char nuevo[30]){
    strcpy(p->estadoCivil, nuevo);
}

void setCorreoElectronico(PersonaPtr p, char nuevo[30]){
    strcpy(p->correoElectronico, nuevo);
}
