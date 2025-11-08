#include <random>

const int PROBABILIDAD_INVERSA_MOVIMIENTOS = 2000;

struct tyMovimientoInventario
{
    int codArticulo;
    int codSucursal;
    char tipoMovimiento;
    int cantidad;
};

/******* desde acá, funciones auxiliares *********/

bool tiraDadoYAcierta(int caras)
{
    int dado = rand() % caras;
    return dado != caras - 1;
}

bool debeSeguirGenerandoRegistros()
{
    return tiraDadoYAcierta(PROBABILIDAD_INVERSA_MOVIMIENTOS);
}

//- Código de sucursal(Entero entre 0 y 3)
int getCodigoSucursal()
{
    return rand() % 4;
}

//-Código de artículo(Entero entre 0 y 29).
int getCodigoArticulo()
{
    return rand() % 30;
}

//.- Tipo de movimiento(‘e’ = > Entrada, ‘s’ = > Salida)
char getTipoMovimiento()
{
    return tiraDadoYAcierta(2) ? 'e' : 's';
}
// .- Cantidad(Entero mayor a cero).
int getCantidad()
{
    return rand() % 5000;
}

void obtenerRegistro(tyMovimientoInventario &movimiento)
{
    if (debeSeguirGenerandoRegistros())
    {
        movimiento.cantidad = getCantidad();
        movimiento.codArticulo = getCodigoArticulo();
        movimiento.codSucursal = getCodigoSucursal();
        movimiento.tipoMovimiento = getTipoMovimiento();
    }
    else
    {
        movimiento.cantidad = -1;
    }
}
