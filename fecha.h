#ifndef FECHA_H_INCLUDED
#define FECHA_H_INCLUDED

struct Fecha;

typedef struct Fecha * FechaPtr;

/// CALLBACK

/// CONSTRUCTOR
FechaPtr crearFecha();
void cargarFecha(FechaPtr f, int dia, int mes, int anio);

/// DESTRUCTOR
void eliminarFecha(void* fec);

/// FUNCIONES
void mostrarFecha(void* fec);
int compararFechas(void* fec);

/// GETTERS
int getDia(FechaPtr f);
int getMes(FechaPtr f);
int getAnio(FechaPtr f);

/// SETTERS
void setDia(FechaPtr f, int nuevo);
void setMes(FechaPtr f, int nuevo);
void setAnio(FechaPtr f, int nuevo);

#endif // FECHA_H_INCLUDED
