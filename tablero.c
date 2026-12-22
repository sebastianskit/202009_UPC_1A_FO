#include "tablero.h"

void inicializar_tablero(t_tablero *tablero){
    int i, j, k;
    inicializar_azar();
    inicializar_tiempo(&tablero->tiempo);
    for(i=0;i<tablero->nf;i++){
        for(j=0;j<tablero->nc;j++){
            if(i==0||i==tablero->nf-1||j==0||j==tablero->nc-1){
                inicializar_casilla(&tablero->t[i][j], CASILLA_PARED, VALOR_PARED, COLOR_PARED);
            }else{
                inicializar_casilla(&tablero->t[i][j], CASILLA_VACIA, VALOR_VACIA, COLOR_VACIA);
            }
        }
        printf("\n");
    }
    for(k=0;k<tablero->gus.coords.ncoords;k++){
        inicializar_casilla(&tablero->t[tablero->gus.coords.vcoords[k].fila][tablero->gus.coords.vcoords[k].columna], CASILLA_GUSANO, VALOR_GUSANO, COLOR_GUSANO);
    }
    inicializar_fruta(&tablero->fruta, numero_al_azar(tablero->nf-2), numero_al_azar(tablero->nc-2));
    while(tablero->t[tablero->fruta.fila][tablero->fruta.columna].tipo!=CASILLA_VACIA){
        inicializar_fruta(&tablero->fruta, numero_al_azar(tablero->nf-2), numero_al_azar(tablero->nc-2));
    }
    inicializar_casilla(&tablero->t[tablero->fruta.fila][tablero->fruta.columna], CASILLA_FRUTA, VALOR_FRUTA, COLOR_FRUTA);
}

void actualizar_tablero(t_tablero *tablero){
    int i, j, k;
    for(i=0;i<tablero->nf;i++){
        for(j=0;j<tablero->nc;j++){
            if(i==0||i==tablero->nf-1||j==0||j==tablero->nc-1){
                inicializar_casilla(&tablero->t[i][j], CASILLA_PARED, VALOR_PARED, COLOR_PARED);
            }else{
                inicializar_casilla(&tablero->t[i][j], CASILLA_VACIA, VALOR_VACIA, COLOR_VACIA);
            }
        }
    }
    for(k=0;k<tablero->gus.coords.ncoords;k++){
        inicializar_casilla(&tablero->t[tablero->gus.coords.vcoords[k].fila][tablero->gus.coords.vcoords[k].columna], CASILLA_GUSANO, VALOR_GUSANO, COLOR_GUSANO);
    }
    if(tablero->gus.coords.vcoords[0].fila==tablero->fruta.fila&&tablero->gus.coords.vcoords[0].columna==tablero->fruta.columna){
         inicializar_fruta(&tablero->fruta, numero_al_azar(tablero->nf-2), numero_al_azar(tablero->nc-2));
        while(tablero->t[tablero->fruta.fila][tablero->fruta.columna].tipo!=CASILLA_VACIA){
            inicializar_fruta(&tablero->fruta, numero_al_azar(tablero->nf-2), numero_al_azar(tablero->nc-2));
        }
        tablero->gus.puntuacion+=1;
        if(tablero->gus.coords.ncoords<20)
            tablero->gus.coords.ncoords+=1;
    }
    inicializar_casilla(&tablero->t[tablero->fruta.fila][tablero->
fruta.columna], CASILLA_FRUTA, VALOR_FRUTA, COLOR_FRUTA);
}

void mostrar_tablero(t_tablero tablero){
    int i, j;
    printf_color(BOLD_GREEN);
    printf("Jugador: %s\tPuntos: %d\tTiempo: %02d:%02d\n", tablero.gus.nombre, tablero.gus.puntuacion, tablero.tiempo.mm, tablero.tiempo.ss );
    for(i=0;i<tablero.nf;i++){
        for(j=0;j<tablero.nc;j++){
            mostrar_casilla(tablero.t[i][j]);
        }
        printf("\n");
    }
}

void inicializar_tiempo(t_tiempo *tiempo){
    tiempo->mm=0;
    tiempo->ss=0;
    tiempo->micros=0;
}

void inicializar_fruta(t_coord *fruta, int fila, int columna){
    fruta->fila=fila;
    fruta->columna=columna;
}
