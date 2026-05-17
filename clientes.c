#include <stdio.h>
#include <stdlib.h>

#include "clientes.h"
#include "persona.h"
#include "lista.h"
#include "usuario.h"

struct Cliente{
    PersonaPtr persona;
    int numeroSocio;
    float limiteTarjeta;
    char licenciaConducir[20]; //1 = tiene, 0 = no tiene
    ListaPtr historialCompras;
    UsuarioPtr usuarioAsociado;
};
