#ifndef CARGOS_H_INCLUDED
#define CARGOS_H_INCLUDED

struct Cargo;
typedef struct Cargo * CargoPtr;

/// CALLBACK
// void eliminarX(void* x)
// void mostrarX(void* x)
// int compararX(void* x)

/// CONSTRUCTOR
CargoPtr crearCargo();
void cargarCargo(CargoPtr c, char nC[30], float sB, int jL);

/// DESTRUCTOR
void eliminarCargo(void* carg);

/// FUNCIONES
void mostrarCargo(void* carg);
int compararCargos(void* carg);

/// GETTERS
char * getNombreCargo(CargoPtr c);
float getSueldoBase(CargoPtr c);
int getJornadaLaboral(CargoPtr c);

/// SETTERS
void setNombreCargo(CargoPtr c, char nuevo[30]);
void setSueldoBase(CargoPtr c, float nuevo);
void setJornadaLaboral(CargoPtr c, int nuevo);

#endif // CARGOS_H_INCLUDED
