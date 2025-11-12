/*

En base a la matriz de código de productos del ejercicio anterior, 
se necesita una rutina que al pasarle un vector de códigos de productos de S elementos, 
pueda llenar otro vector de elementos que no están en la matriz. 




*/

#include <iostream>
using namespace std;

const int FILAS = 3;
const int COLUMNAS = 5;
const int PRODUCTOS = 5;

// En el ejercicio 4: Dado un codigo actualizaba sector y estanteria
// En el ejercicio 5: Dado UN codigo debe devolver si existe (true) o no (false).
bool ProductoExiste(int deposito[][5], int cantidadFilas, int cantidadColumnas, int codigo) {
    bool encontroProducto = false;
    for (int i = 0; i < cantidadFilas && encontroProducto == false; ++i) {
        for (int j = 0; j < cantidadColumnas && encontroProducto == false; ++j) {
            if (deposito[i][j] == codigo) { 
                encontroProducto = true;
            }
        }
    }
    return encontroProducto;
}

void mostrarProducto(int productosNoEncontrados[PRODUCTOS]){
    int indice = 0;
    while (productosNoEncontrados[indice] != -1)
    {
        cout << "Falta el producto " << productosNoEncontrados[indice] << " reponer." << endl;
        indice++;
    }
}

 // Dada una matriz y un array de productos tenemos que devolver otro array con
 // los productos no encontrados.
void buscarVariosProductos(int deposito[][COLUMNAS],int cantidadFilas, int cantidadColumnas, int productos[PRODUCTOS],
                            int productosNoEncontrados[PRODUCTOS], int cantidadProdcutos){

                                // recorremos cada producto
    int posicionAGuardar = 0;
    for(int i = 0; i < cantidadProdcutos; i++){
        // evaluamos si existe en en deposito
        int productoABuscar = productos[i];
        
        bool encontrado = ProductoExiste(deposito, cantidadFilas, cantidadColumnas, productoABuscar);

        // guardamos en el array productosNoEncontrados en caso de que no exista
        if(encontrado == false){
            productosNoEncontrados[posicionAGuardar] = productoABuscar;
            posicionAGuardar++;
        }

    }

}

int main() {


    // Matriz estática
    int deposito[FILAS][COLUMNAS] = {
        {101, 1025, 305,   0,     7},
        {0,   88,   999,   12,    5},
        {55,  77,   1024,  4444,  8}
    };

    // prodcutos a buscar
    int productosABuscar[PRODUCTOS] =  {101, 15, 305, 698, 7};
    int productosNoEncontrados[PRODUCTOS] =  {-1, -1, -1, -1, -1}; // acordamos que -1 no es un producto valido

    // Dada una matriz y un array de productos tenemos que devolver otro array con
    // los productos no encontrados.
    buscarVariosProductos(deposito, FILAS, COLUMNAS, productosABuscar, productosNoEncontrados, PRODUCTOS);

    // Mostrar los productos no encontrados.
    mostrarProducto(productosNoEncontrados);

    return 0;
}