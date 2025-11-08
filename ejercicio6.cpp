#include <iostream>
#include <random>
#include "func_ejercicio6.cpp"

using namespace std;

const int SUCURSALES = 4;
const int ARTICULOS = 30;

/*

Ejercicio 6

Una casa de venta de repuestos automotores comercializa 30 artículos diferentes los que
vende en cada una de sus 4 sucursales.

Mediante el método "obtenerRegistro(tyMovimientoInventario &movimiento)" obtiene registros hasta que la
cantidad que le pasan es -1.

- Código de artículo (Entero entre 0 y 29).
- Código de sucursal (Entero entre 0 y 3).
- Tipo de movimiento (‘e’=>Entrada, ‘s’=>Salida).
- Cantidad (Entero mayor a cero).

Si alguno(s) de los datos no fuese(n) valido(s) se debe descartar ese registro.

1. El dueño desea un informe que muestre la cantidad en stock de cada artículo en cada sucursal
2. Y además una lista de los artículos indicando el Código cuyo stock total sea igual a cero o
menor que cero (se acepta stock negativo).

Nota: El stock inicial debe venir cargado en una matriz de artículos por sucursales cuyas
celdas contienen un valor entero que indica el stock de cada artículo en cada sucursal.
*/

void imprimirMovimiento(tyMovimientoInventario mov)
{
    cout << "cantidad: " << mov.cantidad << " | codArticulo: " << mov.codArticulo << " | codSuc: " << mov.codSucursal << " | tipo: " << mov.tipoMovimiento << endl;
}

bool esMovimientoValido(tyMovimientoInventario mov)
{
    bool esValido = true;
    if (mov.codArticulo < 0 || mov.codArticulo >= ARTICULOS)
    {
        esValido = false;
    }
    if (mov.codSucursal < 0 || mov.codSucursal >= SUCURSALES)
    {
        esValido = false;
    }
    if (mov.tipoMovimiento != 'e' && mov.tipoMovimiento != 's')
    {
        esValido = false;
    }
    return esValido;
}

void procesarMovimientos(int inventario[][ARTICULOS])
{
    int cantMovimientosProcesados = 0;
    tyMovimientoInventario movimiento;
    obtenerRegistro(movimiento);

    while (movimiento.cantidad != -1)
    {
        cantMovimientosProcesados++;
        if (esMovimientoValido(movimiento) == true)
        {
            int fila = movimiento.codSucursal;
            int col = movimiento.codArticulo;
            if (movimiento.tipoMovimiento == 'e')
            {
                // cout << "sumamos " << movimiento.cantidad << " a " << fila << " | " << col << "|" << inventario[fila][col] << endl;
                inventario[fila][col] = inventario[fila][col] + movimiento.cantidad;
            }
            else
            {
                // cout << "restamos " << movimiento.cantidad << " a " << fila << " | " << col << "|" << inventario[fila][col] << endl;
                inventario[fila][col] = inventario[fila][col] - movimiento.cantidad;
            }
        }
        else
        {
            cout << "Movimiento inválido" << endl;
            imprimirMovimiento(movimiento);
        }
        obtenerRegistro(movimiento);
    }

    cout << "movimientos procesados: " << cantMovimientosProcesados << endl;
}

void mostrarInventario(int inventario[][ARTICULOS])
{
    for (int fila = 0; fila < SUCURSALES; fila++)
    {
        for (int col = 0; col < ARTICULOS; col++)
        {
            cout << "Artículo: " << col << " | Sucursal: " << fila << " | Stock: " << inventario[fila][col] << endl;
        }
    }
}

int main()
{
    // esto lo hacemos para generar una semilla de randomización
    srand(time(0));

    int inventarioArticulos[SUCURSALES][ARTICULOS] = {0};
    // esto lo necesitamos para procesar movimientos y guardarlos en la matriz
    procesarMovimientos(inventarioArticulos);

    // resuelve el punto 1
    mostrarInventario(inventarioArticulos);

    // resuelve el punto 2
    // mostrarArticulosSinStock();

    return EXIT_SUCCESS;
}