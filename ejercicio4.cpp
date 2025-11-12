/*

En una empresa de distribución hay un depósito dividido en sectores y estanterías. Para modelizar esto usan una matriz de enteros (int) de N x M que contiene el código de producto que guarda en ese lugar.

La empresa recibe una orden urgente para despachar un producto específico y necesita saber en qué sector y estantería se encuentra, por lo que necesitamos desarrollar una rutina que pasando un código de producto nos devuelva sector y estantería.
Si existe el código de producto, debe mostrar un mensaje del estilo:
Producto 1024 encontrado en sector 2, estantería 5.

si no se encuentra en la matriz, debe indicarlo con un mensaje

Producto 3010 no encontrado.

*/

#include <iostream>
using namespace std;

void buscarProducto(int deposito[][5], int filas, int columnas, int codigo, int& sector, int& estanteria) {
    bool encontroProducto = false;
    
    for (int i = 0; i < filas && encontroProducto == false; ++i) {
        for (int j = 0; j < columnas && encontroProducto == false; ++j) {
            if (deposito[i][j] == codigo) {
                sector = i + 1;   
                estanteria = j + 1;  
                encontroProducto = true;
            }
        }
    }
}

void mostrarProducto(int sector, int estanteria){
    if(sector == -1){
        cout << "No se encontró el producto."<<endl;
    }
    else{
         cout<< "Prodcuto encontrado en sector "<< sector<< ", estanteria " << estanteria << ".\n";
    }
}

int main() {
    const int FILAS = 3;
    const int COLUMNAS = 5;

    // Matriz estática
    int deposito[FILAS][COLUMNAS] = {
        {101, 1025, 305,   0,     7},
        {0,   88,   999,   12,    5},
        {55,  77,   1024,  4444,  8}
    };

    int codigo;
    cout << "Ingrese codigo de producto: ";
    cin >> codigo;

    int sector =-1;
    int estanteria = -1;
    buscarProducto(deposito, FILAS, COLUMNAS, codigo, sector, estanteria);
    mostrarProducto(sector, estanteria);

    return 0;
}