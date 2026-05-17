#ifndef DOMICILIO_H_INCLUDED
#define DOMICILIO_H_INCLUDED

struct Domicilio;

typedef struct Domicilio * DomicilioPtr;

/// CALLBACK

/// CONSTRUCTOR
DomicilioPtr crearDomicilio();
void cargarDomicilio(DomicilioPtr d, char c[40], int n, char l[30], char p[30]);

/// DESTRUCTOR
void eliminarDomicilio(void* dom);

/// FUNCIONES
void mostrarDomicilio(void* dom);
int compararDomicilios(void* dom);

/// GETTERS
char * getCalle(DomicilioPtr d);
int getNumero(DomicilioPtr d);
char * getLocalidad(DomicilioPtr d);
char * getProvincia(DomicilioPtr d);

/// SETTERS
void setCalle(DomicilioPtr d, char nuevo[40]);
void setNumero(DomicilioPtr d, int nuevo);
void setLocalidad(DomicilioPtr d, char nuevo[30]);
void setProvincia(DomicilioPtr d, char nuevo[30]);

#endif // DOMICILIO_H_INCLUDED
