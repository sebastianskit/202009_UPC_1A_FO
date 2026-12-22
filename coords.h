/*Carles Bonastre, Sebastian Skit, Pol Calvo      1/12/2020*/
#ifndef COORDS_H
#define COORDS_H

#define MAXL 20

typedef struct {
    int fila, columna;
}t_coord;

typedef struct{
    int ncoords;
    t_coord vcoords[MAXL];
}t_coords;


void inicializar_coord(t_coord *coord,int fila, int columna);
void inicializar_coords(t_coords *coords, int ncoords, t_coord vcoords[MAXL]);

#endif
