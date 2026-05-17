#ifndef USUARIO_H_INCLUDED
#define USUARIO_H_INCLUDED

struct Usuario;
typedef struct Usuario * UsuarioPtr;

/// CALLBACK
// void eliminarX(void* x)
// void mostrarX(void* x)
// void compararX(void* x)

/// CONSTRUCTOR
UsuarioPtr crearUsuario();
void cargarUsuario(UsuarioPtr u, char usu[30], char cL[30], char c[20]);

/// DESTRUCTOR
void eliminarUsuario(void* usu);

/// FUNCIONES
void mostrarUsuario(void* usu);
int compararUsuarios(void* usu);

/// GETTERS
char * getUsuario(UsuarioPtr u);
char * getCorreoLogin(UsuarioPtr u);
char * getContrasenia(UsuarioPtr u);

/// SETTERS
void setUsuario(UsuarioPtr u, char nuevo[30]);
void setCorreoLogin(UsuarioPtr u, char nuevo[30]);
void setContrasenia(UsuarioPtr u, char nuevo[20]);

#endif // USUARIO_H_INCLUDED
