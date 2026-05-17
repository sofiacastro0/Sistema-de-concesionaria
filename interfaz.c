#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "interfaz.h"
#include "persona.h"
#include "auto.h"
#include "domicilio.h"
#include "fecha.h"
#include "usuario.h"
#include "cargos.h"

/// FUNCIONES MAESTRAS
void ejecutarCarga(void* entidad, CargarEntidadCallback funcionDeCarga) {
    if (entidad != NULL && funcionDeCarga != NULL) {
        funcionDeCarga(entidad);
    }
}

void ejecutarMuestra(void* entidad, MostrarEntidadCallback funcionDeMuestra) {
    if (entidad != NULL && funcionDeMuestra != NULL) {
        funcionDeMuestra(entidad);
    }
}

/// INGRESO DE DATOS POR CONSOLA
void ingresarDatosPersona(void* per){
    PersonaPtr p = (PersonaPtr)per;

    char a[20];
    char n[20];
    int d;
    char c[15];
    DomicilioPtr dom = crearDomicilio();
    FechaPtr f = crearFecha();
    char eC[30];
    char cE[30];

    if (dom == NULL || f == NULL) {
        printf("[Error] No hay memoria.\n");
        return;
    }

    printf("\n--- DATOS PERSONALES ---\n");
    printf("Apellido: ");           scanf(" %19[^\n]", a);
    printf("Nombre: ");             scanf(" %19[^\n]", n);
    printf("DNI: ");                scanf("%d", &d);
    printf("CUIL: ");               scanf(" %14[^\n]", c);
    printf("Estado Civil: ");       scanf(" %29[^\n]", eC);
    printf("Correo Electrónico: "); scanf(" %29[^\n]", cE);

    ingresarDatosDomicilio(dom);
    ingresarDatosFechaNac(f);

    cargarPersona(p, a, n, d, c, dom, f, eC, cE);
    printf("\nPersona cargada correctamente.\n");
}

void ingresarDatosAuto(void* aut){
    AutoPtr a = (AutoPtr)aut;

    char mar[30];
    char mod[30];
    float p;
    int e;
    char m[15];
    float k;
    char c[30];

    printf("\n--- DATOS DEL AUTO ---\n");
    printf("Marca: ");  scanf(" %29[^\n]", mar);
    printf("Modelo: "); scanf(" %29[^\n]", mod);
    printf("Precio: "); scanf("%f", &p);
    printf("Color: ");  scanf(" %29[^\n]", c);

    do {
        printf("Estado (0: Nuevo, 1: Usado): ");
        scanf("%d", &e);
    } while (e != 0 && e != 1);

    if (e == 1){
        printf("Kilometraje: "); scanf("%f", &k);
        printf("Matricula: ");   scanf(" %29[^\n]", m);
    } else {
        k = 0;
        strcpy(m, "no incluye"); // Asignamos un valor por defecto
    }

    cargarAuto(a, mar, mod, p, e, m, k, c);
    printf("\nAuto cargado correctamente\n");
}

void ingresarDatosUsuario(void* usu){
    UsuarioPtr u = (UsuarioPtr)usu;

    char usuario[30];
    char cL[30];
    char c[20];

    printf("\n--- DATOS DE USUARIO ---\n");
    printf("Usuario: ");        scanf(" %29[^\n]", usuario);
    printf("Correo login: ");   scanf(" %29[^\n]", cL);
    printf("Contrasenia: ");    scanf(" %19[^\n]", c);

    cargarUsuario(u, usuario, cL, c);
    printf("\nUsuario cargado correctamente.\n");
}

void ingresarDatosCliente(void* cli);
void ingresarDatosEmpleado(void* emp);
void ingresarDatosVenta(void* ven);

void ingresarDatosCargo(void* carg){
    CargoPtr c = (CargoPtr)carg;

    char nC[30];
    float sB;
    int jL;

    printf("\n--- DATOS DEL CARGO ---\n");
    printf("Nombre del cargo: "); scanf(" %29[^\n]", nC);
    printf("Sueldo Base: "); scanf("%f", &sB);
    printf("Jornada laboral: "); scanf("%d", &jL);

    cargarCargo(c, nC, sB, jL);
    printf("\nCargo cargado correctamente.\n");
}

void ingresarDatosDomicilio(void* dom){
    DomicilioPtr d = (DomicilioPtr)dom;

    char c[40];
    int n;
    char l[30];
    char p[30];

    printf("\n--- DATOS DEL DOMICILIO ---\n");
    printf("Calle: ");           scanf(" %39[^\n]", c);
    printf("Numero de calle: "); scanf("%d", &n);
    printf("Localidad: ");       scanf(" %29[^\n]", l);
    printf("Provincia: ");       scanf(" %29[^\n]", p);

    cargarDomicilio(d, c, n, l, p);
    printf("\nDomicilio cargado correctamente\n");
}

void ingresarDatosFechaNac(void* fec){
    FechaPtr f = (FechaPtr)fec;
    int d, m, a;

    printf("\nIngresar Fecha de Nacimiento DD-MM-AAAA\n");
    printf("dia: ");            scanf("%d", &d);
    printf("mes (numero): ");   scanf("%d", &m);
    printf("anio: ");           scanf("%d", &a);

    cargarFecha(f, d, m, a);
    printf("\nFecha cargada correctamente\n");
}
