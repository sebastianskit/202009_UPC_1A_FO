#include "casilla.h"

void inicializar_casilla(t_casilla *c, char tipo, char valor, char color){
    c->tipo=tipo;
    c->valor=valor;
    c->color=color;
}

void mostrar_casilla(t_casilla c){
    printf_color(c.color);
    printf("%c", c.valor);
}
