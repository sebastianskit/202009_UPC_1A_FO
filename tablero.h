#ifndef TABLERO_H
#define TABLERO_H

#include "coords.h" 
#include "casilla.h"
#include "gusanito.h"
#include "colores.h"
#include "azar.h"

#define MAXCOL 80
#define MAXFIL 22

typedef struct{
    int mm;
    int ss;
    long int micros;
}t_tiempo;

typedef struct{
    t_casilla t[200][200];
    t_coord fruta;
    t_gusanito gus;
    t_tiempo tiempo;
    int nf;
    int nc;
}t_tablero;


void inicializar_tablero(t_tablero *tablero);
void actualizar_tablero(t_tablero *tablero);
void mostrar_tablero(t_tablero tablero);
void inicializar_tiempo(t_tiempo *tiempo);
void inicializar_fruta(t_coord *fruta, int fila, int columna);

#endif
