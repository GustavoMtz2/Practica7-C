#include <stdio.h>
#include <string.h>
#include <usuario.h>

int IniciarSesion(Usuario_t *usuarios, int cantidad)
{
    char nombre[LONG_CAMPO];
    char contrasena[LONG_CAMPO];
    int pos;

    printf("Nombre de usuario: ");
    scanf("%49s", nombre);
    printf("Contrasena: ");
    scanf("%49s", contrasena);

    pos = BuscarUsuario(usuarios, cantidad, nombre);

    if (pos != -1 && strcmp(usuarios[pos].contrasena, contrasena) == 0)
    {
        printf("Inicio exitoso.\n");
        return 1;
    }

    printf("Usuario no registrado o contrasena incorrecta.\n");
    return 0;
}
