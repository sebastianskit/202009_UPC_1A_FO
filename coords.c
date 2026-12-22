/*Carles Bonastre, Sebastian Skit, Pol Calvo      1/12/2020*/
#include <stdio.h>
#include "coords.h"



/*Esta función inicializa una coordenada*/
void inicializar_coord(t_coord *coord,int fila, int columna){
    coord->fila = fila;
    coord->columna = columna;
    
}
/*Esta función inicializa un vector de coordenadas*/
void inicializar_coords(t_coords *coords, int ncoords, t_coord vcoords[MAXL]){
    int i;
    coords->ncoords = ncoords;
    for(i=0;i<ncoords;i++){
        coords->vcoords[i]=vcoords[i];
    }
}
