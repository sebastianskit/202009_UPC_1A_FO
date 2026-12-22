#ifndef CASILLA_H
#define CASILLA_H

#include <stdio.h>
#include "colores.h"

#define CASILLA_VACIA 0
#define CASILLA_PARED 1
#define CASILLA_GUSANO 2
#define CASILLA_FRUTA 3

#define VALOR_VACIA ' '
#define VALOR_PARED '#'
#define VALOR_GUSANO '@'
#define VALOR_FRUTA '*'

#define COLOR_VACIA WHITE
#define COLOR_PARED BOLD_WHITE
#define COLOR_GUSANO BOLD_GREEN
#define COLOR_FRUTA BOLD_RED

typedef struct{
	char tipo, valor, color;
}t_casilla;

void inicializar_casilla(t_casilla *c, char tipo, char valor, char color);
void mostrar_casilla(t_casilla c);

#endif
