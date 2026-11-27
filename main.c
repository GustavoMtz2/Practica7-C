#include <stdio.h>
#include <usuario.h>

int main(void)
{
    Usuario_t *usuarios = NULL;
    int cantidad = 0;
    int opcion;

    do
    {
        printf("\n===== MENU =====\n");
        printf("1. Iniciar sesion\n");
        printf("2. Registrar usuario\n");
        printf("3. Terminar programa\n");
        printf("Opcion: ");
        if (scanf("%d", &opcion) != 1)
        {
            while (getchar() != '\n');
            opcion = 0;
        }

        switch (opcion)
        {
        case 1:
            IniciarSesion(usuarios, cantidad);
            break;
        case 2:
            RegistrarUsuario(&usuarios, &cantidad);
            break;
        case 3:
            LiberarUsuarios(&usuarios, &cantidad);
            printf("Programa terminado.\n");
            break;
        default:
            printf("Opcion invalida.\n");
        }
    } while (opcion != 3);

    return 0;
}
