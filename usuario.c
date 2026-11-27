#include <stdlib.h>
#include <string.h>
#include <usuario.h>

int BuscarUsuario(Usuario_t *usuarios, int cantidad, const char *nombre)
{
    int i;

    for (i = 0; i < cantidad; i++)
    {
        if (strcmp(usuarios[i].nombre, nombre) == 0)
            return i;
    }
    return -1;
}

void LiberarUsuarios(Usuario_t **usuarios, int *cantidad)
{
    free(*usuarios);
    *usuarios = NULL;
    *cantidad = 0;
}
