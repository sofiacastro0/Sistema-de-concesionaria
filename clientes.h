#ifndef CLIENTES_H_INCLUDED
#define CLIENTES_H_INCLUDED

#include "persona.h"
#include "lista.h"
#include "usuario.h"

struct Cliente;
typedef struct Cliente * ClientePtr;

/// CALLBACK
// void eliminarX(void* x)
// void mostrarX(void* x)
// int compararX(void* x)

/// CONSTRUCTOR
ClientePtr crearCliente();
void cargarCliente(ClientePtr c, PersonaPtr p, int nS, float lT, char lC[20], ListaPtr hC, UsuarioPtr uA);

/// DESTRUCTOR
void eliminarCliente(void* cli);

/// FUNCIONES
void mostrarCliente(void* cli);
void compararClientes(void* c1, void* c2);

/// GETTERS
PersonaPtr getPersona(ClientePtr c);
int getNumeroSocio(ClientePtr c);
float getLimiteTarjeta(ClientePtr c);
char * getLicenciaConducir(ClientePtr c);
ListaPtr getHistorialCompras(ClientePtr c);
UsuarioPtr getUsuarioAsociado(ClientePtr c);


/// SETTERS
void setPersona(ClientePtr c, PersonaPtr nuevo);
void setNumeroSocio(ClientePtr c, int nuevo);
void setLimiteTarjeta(ClientePtr c, float nuevo);
void setLicenciaConducir(ClientePtr c, char nuevo[20]);
void setHistorialCompras(ClientePtr c, ListaPtr nuevo);
void setUsuarioAsociado(ClientePtr c, UsuarioPtr nuevo);



#endif // CLIENTES_H_INCLUDED
