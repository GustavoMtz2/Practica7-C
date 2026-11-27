#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <usuario.h>

int RegistrarUsuario(Usuario_t **usuarios, int *cantidad)
{
    char nombre[LONG_CAMPO];
    char contrasena[LONG_CAMPO];
    Usuario_t *temporal;

    do
    {
        printf("Nombre de usuario: ");
        scanf("%49s", nombre);

        if (BuscarUsuario(*usuarios, *cantidad, nombre) != -1)
            printf("El nombre de usuario ya existe. Intente con otro.\n");
        else
            break;
    } while (1);

    printf("Contrasena: ");
    scanf("%49s", contrasena);

    temporal = (Usuario_t *)realloc(*usuarios, (*cantidad + 1) * sizeof(Usuario_t));
    if (temporal == NULL)
    {
        printf("Error: no se pudo reservar memoria.\n");
        return 0;
    }
    *usuarios = temporal;

    strcpy((*usuarios)[*cantidad].nombre, nombre);
    strcpy((*usuarios)[*cantidad].contrasena, contrasena);
    (*cantidad)++;

    printf("Usuario registrado correctamente.\n");
    return 1;
}
