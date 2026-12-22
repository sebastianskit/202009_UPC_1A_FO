#include "juego.h"

int main()
{
    t_juego j;
    if (inicializar_juego(&j) != 0)
        return -1;
    do{
        mostrar_juego(j);
        ejecutar_juego(&j);
    } while (!es_fin_juego(&j));
    finalizar_juego(j);
    return 0;
} 
