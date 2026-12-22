/*Carles Bonastre, Sebastian Skit, Pol Calvo      1/12/2020*/
#ifndef GUSANITO_H
#define GUSANITO_H

#include "coords.h"
#include "teclas_tictac.h"
#include "azar.h"

#define NOMBRE 20
#define MAXCOL 80
#define MAXFIL 22
#define TRUE 1
#define FALSE 0
#define MS 1000000 /*MICROSEGUNDOS*/
#define MAX 100
#define CHOQUE -5

typedef struct{
    char nombre[NOMBRE];
    int puntuacion;
    t_coords coords;
    t_coord canvi;
}t_gusanito;

void inicializar_gusanito(t_gusanito *gusanito, int puntuacion, t_coords coords, t_coord canvi);
void mover_gusanito(t_gusanito *gusanito, t_coord canvi);

#endif
