#ifndef PERSONA_H_INCLUDED
#define PERSONA_H_INCLUDED

#include "domicilio.h"
#include "fecha.h"

struct Persona;
typedef struct Persona * PersonaPtr;

/// CALLBACK

/// CONSTRUCTOR
PersonaPtr crearPersona();
void cargarPersona(PersonaPtr p, char a[20], char n[20], int d, char c[15], DomicilioPtr dom, FechaPtr f, char eC[30], char cE[30]);

/// DESTRUCTOR
void eliminarPersona(void* per);

/// FUNCIONES
void mostrarPersona(void* per);
int compararPersonas(void* p1, void* p2);

/// GETTERS
char * getApellido(PersonaPtr p);
char * getNombre(PersonaPtr p);
int getDni(PersonaPtr p);
char * getCuil(PersonaPtr p);
DomicilioPtr getDomicilio(PersonaPtr p);
FechaPtr getFechaNacimiento(PersonaPtr p);
char * getEstadoCivil(PersonaPtr p);
char * getCorreoElectronico(PersonaPtr p);

/// SETTERS
void setApellido(PersonaPtr p, char nuevo[20]);
void setNombre(PersonaPtr p, char nuevo[20]);
void setDni(PersonaPtr p, int nuevo);
void setCuil(PersonaPtr p, char nuevo[15]);
void setDomicilioPtr(PersonaPtr p, DomicilioPtr nuevo);
void setFechaNacimiento(PersonaPtr p, FechaPtr nuevo);
void setEstadoCivil(PersonaPtr p, char nuevo[30]);
void setCorreoElectronico(PersonaPtr p, char nuevo[30]);

#endif // PERSONA_H_INCLUDED
