#ifndef INTERFAZ_H_INCLUDED
#define INTERFAZ_H_INCLUDED

#include "persona.h"
#include "auto.h"
#include "domicilio.h"
#include "fecha.h"

/// CALLBACKS GENERICOS
typedef void (*CargarEntidadCallback)(void*);
typedef void (*MostrarEntidadCallback)(void*);
typedef void (*EliminarEntidadCallback)(void*);
typedef int (*CompararEntidadCallback)(void*, void*);

/// FUNCIONES MAESTRAS
void ejecutarCarga(void* entidad, CargarEntidadCallback funcionDeCarga);
void ejecutarMuestra(void* entidad, MostrarEntidadCallback funcionDeMuestra);

/// INGRESO DE DATOS POR CONSOLA
void ingresarDatosPersona(void* per);
void ingresarDatosAuto(void* aut);
void ingresarDatosUsuario(void* usu);
void ingresarDatosCliente(void* cli);
void ingresarDatosEmpleado(void* emp);
void ingresarDatosVenta(void* ven);
void ingresarDatosCargo(void* carg);
void ingresarDatosDomicilio(void* dom);
void ingresarDatosFechaNac(void* fec);

#endif // INTERFAZ_H_INCLUDED
