#include "juego.h"
#include "colores.h"
#include "teclas_tictac.h"
#include <string.h>
#include "tamanyo_terminal.h"

int inicializar_juego(t_juego *juego){
    t_coord canvi={0,-1};
    t_coords c={4,{{11,39},{11,40},{11,41},{11,42}}};
    //int i;
    obtener_tamanyo_terminal(&juego->tablero.nf, &juego->tablero.nc);
    juego->tablero.nf-=2;
    
    borrar_pantalla();
    // NUESTRO MENÚ PERSONALIZADO
    /*printf_color(BOLD_GREEN);
    printf("\n");
    for(i=0;i<(juego->tablero.nc-32)/2;i++)
            printf("X");
    printf("                                ");
    for(i=0;i<(juego->tablero.nc-32)/2;i++)
            printf("X");
    printf("\n");
    printf_color(BOLD_RED);
    for(i=0;i<(juego->tablero.nc-34)/2;i++)
            printf("X");
    printf_color(BOLD_YELLOW);
    printf(" BIENVENIDO AL JUEGO DEL GUSANITO ");
    printf_color(BOLD_RED);
    for(i=0;i<(juego->tablero.nc-34)/2;i++)
             printf("X");
    printf("\n");
    printf_color(BOLD_GREEN);
    for(i=0;i<(juego->tablero.nc-32)/2;i++)
            printf("X");
    printf("                                ");
    for(i=0;i<(juego->tablero.nc-32)/2;i++)
            printf("X");
    printf("\n\n\n\n\n");
    printf_color(BOLD_YELLOW);
    for(i=0;i<(juego->tablero.nc-28)/2;i++){
            printf(" ");
    }
    printf_color(BOLD_WHITE);
    printf("> Pulse ENTER para empezar <\n");
    scanf("%*c");
    printf("\n");
    for(i=0;i<(juego->tablero.nc-20)/2;i++){
        printf(" ");
    }
    printf("Introduce tu nombre:\n");
    for(i=0;i<(juego->tablero.nc-28)/2;i++){
        printf(" ");
    }
    scanf("%s",juego->tablero.gus.nombre);
    printf("\n");
    for(i=0;i<(juego->tablero.nc-38)/2;i++){
        printf(" ");
    }
    printf("Introduzca la velocidad(en pasos/seg):\n");
    printf("\n");
    for(i=0;i<(juego->tablero.nc-2)/2;i++){
        printf(" ");
    }
    scanf("%d",&juego->vel);*/

    //  MENU ESTANDAR
    printf("\n\t- Bienvenido al Proyecto Gusanito!\n\nEl jugador puede controlar el movimiento del gusanito y el juego con las teclas:\n\t- Flecha arriba (o tecla 'a')\n\t- Flecha abajo (o tecla 'z')\n\t- Flecha izquierda (o tecla 'o')\n\t- Flecha derecha (o tecla 'p')\n\t- Tecla 'q' (para cancelar)\n\nIntroduce velocidad en pasos/seg (p/s) [0: defecto 3 p/s, N: >0 p/s]: ");
    scanf("%d",&juego->vel);
    if(juego->vel==0)
    juego->vel=3;
    printf("Introduce el nombre del jugador: ");
    scanf("%s",juego->tablero.gus.nombre);
    
    
    inicializar_azar();
    inicializar_gusanito(&juego->tablero.gus,0,c,canvi);
    inicializar_tablero(&juego->tablero);
    init_tecla_o_tictac();
    
    borrar_pantalla();
    if(juego->vel<0)
        return -1;
    else
        return 0;

}

void mostrar_juego(t_juego juego){
    mostrar_tablero(juego.tablero);
}

void ejecutar_juego(t_juego *juego){
    int a=0,b;

    while(b!=CANCEL){
        b=lee_tecla_o_tictac(MS/juego->vel);
        if(b==TIC_TAC){
            if((a==UP1||a==UP2)&&juego->tablero.gus.canvi.fila!=1){
                juego->tablero.gus.canvi.fila=-1;
                juego->tablero.gus.canvi.columna=0;
             }else if((a==DOWN1||a==DOWN2)&&juego->tablero.gus.canvi.fila!=-1){
                juego->tablero.gus.canvi.fila=1;
                juego->tablero.gus.canvi.columna=0;
            }else if((a==RIGHT1||a==RIGHT2)&&juego->tablero.gus.canvi.columna!=-1){
                juego->tablero.gus.canvi.fila=0;
                juego->tablero.gus.canvi.columna=1;
            }else if((a==LEFT1||a==LEFT2)&&juego->tablero.gus.canvi.columna!=1){
                juego->tablero.gus.canvi.fila=0;
                juego->tablero.gus.canvi.columna=-1;
            }
            mover_gusanito(&juego->tablero.gus,juego->tablero.gus.canvi);
            juego->tablero.tiempo.micros+=MS/juego->vel;
            juego->tablero.tiempo.ss=(juego->tablero.tiempo.micros/1000000)%60;
            juego->tablero.tiempo.mm=(juego->tablero.tiempo.micros/1000000)/60;
            actualizar_tablero(&juego->tablero);
            return;
        }else if(b==UP1||b==DOWN1||b==RIGHT1||b==LEFT1||b==UP2||b==DOWN2||b==RIGHT2||b==LEFT2){
            a=b;
        }
    }
    juego->gameover=CANCEL;
    return;
}

int es_fin_juego(t_juego *juego){
    int i;
    
    if(juego->tablero.gus.coords.vcoords[0].fila==0||juego->tablero.gus.coords.vcoords[0].columna==0||juego->tablero.gus.coords.vcoords[0].fila==juego->tablero.nf-1||juego->tablero.gus.coords.vcoords[0].columna==juego->tablero.nc-1){
        juego->gameover=CHOQUE;
        return TRUE;
    }else if(juego->gameover==CANCEL){
        return TRUE;
    }
    for(i=1;i<=juego->tablero.gus.coords.ncoords;i++){
        if(juego->tablero.gus.coords.vcoords[0].columna == juego->tablero.gus.coords.vcoords[i].columna && juego->tablero.gus.coords.vcoords[0].fila == juego->tablero.gus.coords.vcoords[i].fila){
            juego->gameover=CHOQUE;
            return TRUE;
        }
    }
    return FALSE;
}

void finalizar_juego(t_juego juego){
    end_tecla_o_tictac();
    printf_reset_color();
    if(juego.gameover==CHOQUE){
        printf("\nEl juego ha acabado por '%s' con los siguientes datos:\n", "CHOQUE");
    }else if(juego.gameover==CANCEL){
        printf("\nEl juego ha acabado por '%s' con los siguientes datos:\n", "CANCELACION");
    }
   printf("\t- Nombre del jugador:\t%s\n\t- Puntos obtenidos:\t%d\n\t- Tiempo de juego:\t%d mins  %d segs\n\t- Tamaño del tablero:\t%d filas x %d columnas\n\t- Longitud del gusano:\t%d\n\t- Velocidad del gusano:\t%d pasos/seg\n", juego.tablero.gus.nombre, juego.tablero.gus.puntuacion, juego.tablero.tiempo.mm, juego.tablero.tiempo.ss, juego.tablero.nf, juego.tablero.nc, juego.tablero.gus.coords.ncoords, juego.vel);
}
