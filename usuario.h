#ifndef USUARIO_H
#define USUARIO_H

#define LONG_CAMPO 50

typedef struct
{
    char nombre[LONG_CAMPO];
    char contrasena[LONG_CAMPO];
} Usuario_t;

int BuscarUsuario(Usuario_t *usuarios, int cantidad, const char *nombre);

int RegistrarUsuario(Usuario_t **usuarios, int *cantidad);

int IniciarSesion(Usuario_t *usuarios, int cantidad);

void LiberarUsuarios(Usuario_t **usuarios, int *cantidad);

#endif
