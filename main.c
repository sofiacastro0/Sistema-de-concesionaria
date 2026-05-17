#include <stdio.h>
#include <stdlib.h>

// Trabajo integrador de unidades
// Materia: Algoritmos y estructuras de datos
// Unidades: Punteros, Listas enlazadas, listas void, pilas y colas, callback, arboles binarios, AVL

#include "interfaz.h"
#include "persona.h"
#include "auto.h"
#include "usuario.h"

int main()
{
    printf("Sistema de Gestion de Venta de Autos\n");

    PersonaPtr p1 = crearPersona();
    AutoPtr a1 = crearAuto();
    UsuarioPtr u1 = crearUsuario();

    // Verifico q se haya reservado memoria correctamente
    if (p1 == NULL || a1 == NULL || u1 == NULL) {
        printf("Error: No se pudo asignar memoria.\n");
        return 1;
    }

    // --- 2. CARGA DE DATOS (Motores + Callbacks) ---
    printf(">>> INGRESO DE DATOS <<<\n");

    // Motor generico con el callback de carga
    ejecutarCarga(p1, ingresarDatosPersona);
    ejecutarCarga(a1, ingresarDatosAuto);
    ejecutarCarga(u1, ingresarDatosUsuario);

    printf("\n>>> VERIFICACION DE DATOS CARGADOS <<<");

    // El motor llama a la función específica de cada .c
    ejecutarMuestra(p1, mostrarPersona);
    ejecutarMuestra(a1, mostrarAuto);
    ejecutarMuestra(u1, mostrarUsuario);

    // --- LIBERACIÓN DE MEMORIA (Callbacks) ---
    eliminarPersona(p1);
    eliminarAuto(a1);
    eliminarUsuario(u1);

    printf("\nPrueba finalizada y memoria liberada.\n");


    return 0;

}
