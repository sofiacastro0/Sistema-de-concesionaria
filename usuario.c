#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "usuario.h"

struct Usuario{
    char usuario[30];
    char correoLogin[30];
    char contrasenia[20];
};

/// CALLBACK
// void eliminarX(void* x)
// void mostrarX(void* x)
// void compararX(void* x)

/// CONSTRUCTOR
UsuarioPtr crearUsuario(){
    UsuarioPtr u = (UsuarioPtr) malloc(sizeof(struct Usuario));
    return u;
}
void cargarUsuario(UsuarioPtr u, char usu[30], char cL[30], char c[20]){
    setUsuario(u, usu);
    setCorreoLogin(u, cL);
    setContrasenia(u, c);
}

/// DESTRUCTOR
void eliminarUsuario(void* usu){
    UsuarioPtr u = (UsuarioPtr)usu;
    free(u);
}

/// FUNCIONES
void mostrarUsuario(void* usu){
    UsuarioPtr u = (UsuarioPtr)usu;

    printf("\n--- DATOS DEL USUARIO ---\n");
    printf("CORREO LOGIN: %s\n", getUsuario(u));
    printf("USUARIO: %s\n", getCorreoLogin(u));
    printf("CONTRASENIA: %s\n", getContrasenia(u));
}

int compararUsuarios(void* usu);

/// GETTERS
char * getUsuario(UsuarioPtr u){
    return u->usuario;
}
char * getCorreoLogin(UsuarioPtr u){
    return u->correoLogin;
}
char * getContrasenia(UsuarioPtr u){
    return u->contrasenia;
}

/// SETTERS
void setUsuario(UsuarioPtr u, char nuevo[30]){
    strcpy(u->usuario, nuevo);
}
void setCorreoLogin(UsuarioPtr u, char nuevo[30]){
    strcpy(u->correoLogin, nuevo);
}
void setContrasenia(UsuarioPtr u, char nuevo[20]){
    strcpy(u->contrasenia, nuevo);
}
