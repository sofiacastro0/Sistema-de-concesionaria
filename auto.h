#ifndef AUTO_H_INCLUDED
#define AUTO_H_INCLUDED

struct Auto;
typedef struct Auto * AutoPtr;

/// CALLBACK
void procesarAuto(AutoPtr a, void(*accion)(AutoPtr));

/// CONSTRUCTORES
AutoPtr crearAuto();
void cargarAuto(AutoPtr a, char mar[30], char mod[30], float p, int e, char m[15], float k, char c[30]);

/// DESTRUCTOR
void eliminarAuto(void* aut);

/// FUNCIONES
void mostrarAuto(void* aut);
int compararAutos(void* a1, void* a2);

/// GETTERS
char * getMarca(AutoPtr a);
char * getModelo(AutoPtr a);
float getPrecio(AutoPtr a);
int getEstado(AutoPtr a);
char * getMatricula(AutoPtr a);
float getKm(AutoPtr a);
char * getColor(AutoPtr a);

/// SETTERS
void setMarca(AutoPtr a, char nuevo[30]);
void setModelo(AutoPtr a, char nuevo[30]);
void setPrecio(AutoPtr a, float nuevo);
void setEstado(AutoPtr a, int nuevo);
void setMatricula(AutoPtr a, char nuevo[15]);
void setKm(AutoPtr a, float nuevo);
void setColor(AutoPtr a, char nuevo[30]);

#endif // AUTO_H_INCLUDED
