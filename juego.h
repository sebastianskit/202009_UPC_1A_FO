#ifndef JUEGO_H
#define JUEGO_H

#include <stdio.h>
#include "tablero.h"
#include "teclas_tictac.h"
#include "colores.h"
#include "gusanito.h"
#include "casilla.h"
#include "coords.h"


#define TRUE 1
#define FALSE 0

typedef struct{
	t_tablero tablero;
	int gameover;
    int vel;
}t_juego;


int inicializar_juego(t_juego *juego);
void mostrar_juego(t_juego juego);
void ejecutar_juego(t_juego *juego);
int es_fin_juego(t_juego *juego);
void finalizar_juego(t_juego juego);
#endif
