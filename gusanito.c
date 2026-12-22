/*Carles Bonastre, Sebastian Skit, Pol Calvo      1/12/2020*/
#include "gusanito.h"

/*Esta función inicializa el gusanito*/
void inicializar_gusanito(t_gusanito *gusanito, int puntuacion, t_coords coords, t_coord canvi){
    int i;
    gusanito->puntuacion = puntuacion;
    for(i=0;i<coords.ncoords;i++){
        gusanito->coords.vcoords[i].fila = coords.vcoords[i].fila;
        gusanito->coords.vcoords[i].columna= coords.vcoords[i].columna;
    }
    gusanito->canvi = canvi;
    gusanito->coords.ncoords = coords.ncoords;
}
/*Esta función  sera la que mueva al gusanito*/
void mover_gusanito(t_gusanito *gusanito,t_coord canvi){
    int i;
    for(i=gusanito->coords.ncoords-1; i>0; i--){
        gusanito->coords.vcoords[i].fila = gusanito->coords.vcoords[i-1].fila;
        gusanito->coords.vcoords[i].columna = gusanito->coords.vcoords[i-1].columna;
    }
    gusanito->coords.vcoords[0].columna+= canvi.columna;
    gusanito->coords.vcoords[0].fila+= canvi.fila;
}
