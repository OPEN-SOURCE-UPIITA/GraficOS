#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "miniwin.h"
#include "serial.h"
#include "Func_Pacman.h"

void Pintar_fondo()
{
    // MAPA
    color(NEGRO);
    rectangulo_lleno(0, 0, vancho(), valto());
    color_rgb(63, 54, 146);
    rectangulo_lleno(300, 0, vancho(), valto());
    color(NEGRO);
    rectangulo_lleno(300 + 30, 30, vancho() - 30, valto() - 30);
    // vertical
    color_rgb(63, 54, 146);
    rectangulo_lleno(30 * 4 + 300, 0, 30 * 5 + 300, valto());
    rectangulo_lleno(30 * 6 + 300, 0, 30 * 7 + 300, valto());
    rectangulo_lleno(30 * 16 + 300, 0, 30 * 17 + 300, valto());
    rectangulo_lleno(30 * 18 + 300, 0, 30 * 19 + 300, valto());
    rectangulo_lleno(30 * 8 + 300, 30 * 3, 30 * 9 + 300, valto() - 30 * 3);
    rectangulo_lleno(30 * 14 + 300, 30 * 3, 30 * 15 + 300, 30 * 20);
    // horizontal
    rectangulo_lleno(300, 30 * 2, vancho(), 30 * 3);
    rectangulo_lleno(300, 30 * 8, vancho(), 30 * 9);
    rectangulo_lleno(300, 30 * 10, vancho(), 30 * 11);
    rectangulo_lleno(300, 30 * 12, vancho(), 30 * 13);
    rectangulo_lleno(300, 30 * 14, vancho(), 30 * 15);
    rectangulo_lleno(300, 30 * 20, vancho(), 30 * 21);
    // complementos
    rectangulo_lleno(30 * 10 + 300, 30 * 4, 30 * 13 + 300, 30 * 7);
    rectangulo_lleno(30 * 10 + 300, 30 * 16, 30 * 13 + 300, 30 * 19);
    rectangulo_lleno(30 * 2 + 300, 30 * 6, 30 * 3 + 300, 30 * 7);
    rectangulo_lleno(300, 30 * 4, 30 * 3 + 300, 30 * 5);
    rectangulo_lleno(30 * 20 + 300, 30 * 4, vancho(), 30 * 5);
    rectangulo_lleno(30 * 20 + 300, 30 * 6, 30 * 21 + 300, 30 * 7);
    rectangulo_lleno(30 * 2 + 300, 30 * 16, 30 * 3 + 300, 30 * 17);
    rectangulo_lleno(300, 30 * 18, 30 * 3 + 300, 30 * 19);
    rectangulo_lleno(30 * 20 + 300, 30 * 16, 30 * 21 + 300, 30 * 17);
    rectangulo_lleno(30 * 20 + 300, 30 * 18, vancho(), 30 * 19);
    color(NEGRO);
    rectangulo_lleno(30 * 1 + 300, 30 * 2, 30 * 2 + 300, 30 * 3);
    rectangulo_lleno(30 * 3 + 300, 30 * 2, 30 * 4 + 300, 30 * 3);
    rectangulo_lleno(30 * 4 + 300, 30 * 3, 30 * 5 + 300, 30 * 4);
    rectangulo_lleno(30 * 5 + 300, 30 * 2, 30 * 6 + 300, 30 * 3);
    rectangulo_lleno(30 * 5 + 300, 30 * 8, 30 * 6 + 300, 30 * 9);
    rectangulo_lleno(30 * 4 + 300, 30 * 9, 30 * 5 + 300, 30 * 10);
    rectangulo_lleno(30 * 1 + 300, 30 * 10, 30 * 2 + 300, 30 * 13);
    rectangulo_lleno(300, 30 * 11, 30 * 7 + 300, 30 * 12);
    rectangulo_lleno(30 * 4 + 300, 30 * 13, 30 * 5 + 300, 30 * 14);
    rectangulo_lleno(30 * 7 + 300, 30 * 3, 30 * 8 + 300, 30 * 20);
    rectangulo_lleno(30 * 5 + 300, 30 * 14, 30 * 6 + 300, 30 * 15);
    rectangulo_lleno(30 * 6 + 300, 30 * 1, 30 * 17 + 300, 30 * 2);
    rectangulo_lleno(30 * 6 + 300, 30 * 3, 30 * 7 + 300, 30 * 4);
    rectangulo_lleno(30 * 11 + 300, 30 * 2, 30 * 12 + 300, 30 * 3);
    rectangulo_lleno(30 * 11 + 300, 30 * 5, 30 * 12 + 300, 30 * 6);
    rectangulo_lleno(30 * 16 + 300, 30 * 3, 30 * 19 + 300, 30 * 4);
    rectangulo_lleno(30 * 8 + 300, 30 * 7, 30 * 15 + 300, 30 * 8);
    rectangulo_lleno(30 * 8 + 300, 30 * 9, 30 * 15 + 300, 30 * 10);
    rectangulo_lleno(30 * 8 + 300, 30 * 13, 30 * 15 + 300, 30 * 14);
    rectangulo_lleno(30 * 8 + 300, 30 * 15, 30 * 15 + 300, 30 * 16);
    rectangulo_lleno(30 * 15 + 300, 30 * 8, 30 * 16 + 300, 30 * 15);
    rectangulo_lleno(30 * 16 + 300, 30 * 11, 30 * vancho(), 30 * 12);
    rectangulo_lleno(30 * 21 + 300, 30 * 10, 30 * 22 + 300, 30 * 14);
    rectangulo_lleno(30 * 19 + 300, 30 * 2, 30 * 20 + 300, 30 * 3);
    rectangulo_lleno(30 * 21 + 300, 30 * 2, 30 * 22 + 300, 30 * 3);
    rectangulo_lleno(30 * 17 + 300, 30 * 8, 30 * 18 + 300, 30 * 9);
    rectangulo_lleno(30 * 18 + 300, 30 * 9, 30 * 19 + 300, 30 * 10);
    rectangulo_lleno(30 * 17 + 300, 30 * 2, 30 * 18 + 300, 30 * 3);
    rectangulo_lleno(30 * 4 + 300, 30 * 19, 30 * 7 + 300, 30 * 20);
    rectangulo_lleno(30 * 5 + 300, 30 * 20, 30 * 6 + 300, 30 * 21);
    rectangulo_lleno(30 * 6 + 300, 30 * 21, 30 * 17 + 300, 30 * 22);
    rectangulo_lleno(30 * 16 + 300, 30 * 19, 30 * 20 + 300, 30 * 20);
    rectangulo_lleno(30 * 11 + 300, 30 * 10, 30 * 12 + 300, 30 * 11);
    rectangulo_lleno(30 * 17 + 300, 30 * 14, 30 * 18 + 300, 30 * 21);
    rectangulo_lleno(30 * 18 + 300, 30 * 13, 30 * 19 + 300, 30 * 14);
    rectangulo_lleno(30 * 11 + 300, 30 * 17, 30 * 12 + 300, 30 * 18);
    rectangulo_lleno(30 * 11 + 300, 30 * 20, 30 * 12 + 300, 30 * 21);
    rectangulo_lleno(30 * 1 + 300, 30 * 20, 30 * 2 + 300, 30 * 21);
    rectangulo_lleno(30 * 3 + 300, 30 * 20, 30 * 4 + 300, 30 * 21);
    rectangulo_lleno(30 * 19 + 300, 30 * 20, 30 * 20 + 300, 30 * 22);
    rectangulo_lleno(30 * 21 + 300, 30 * 20, 30 * 22 + 300, 30 * 21);
}

void Cruces_posicion(int count)
{
    color(BLANCO);
    texto(300, 0, "+");
    for (size_t i = 0; i <= count; i += 30)
    {
        for (size_t j = 0; j <= count; j += 30)
        {
            if (((i % 150) == 0) || ((j % 150) == 0))
            {
                texto(300 + i, j, "+");
            }
        }
    }
}

void Dibujo_pacman(int posx, int posy, int direc)
{
    color(AMARILLO);
    circulo_lleno(posx, posy, 15);
    color(NEGRO);
    switch (direc)
    {
    case 0:
        // Boca cerrada
        break;
    case 1:
        // Boca hacia la derecha
        rectangulo_lleno(posx, posy - 1, posx + 15, posy + 1);
        rectangulo_lleno(posx + 5, posy - 3, posx + 15, posy + 3);
        rectangulo_lleno(posx + 10, posy - 5, posx + 15, posy + 5);
        break;
    case 2:
        // Boca hacia la izquierda
        rectangulo_lleno(posx, posy - 1, posx - 15, posy + 1);
        rectangulo_lleno(posx - 5, posy - 3, posx - 15, posy + 3);
        rectangulo_lleno(posx - 10, posy - 5, posx - 15, posy + 5);
        break;
    case 3:
        // Boca hacia arriba
        rectangulo_lleno(posx - 1, posy - 15, posx + 1, posy);
        rectangulo_lleno(posx - 3, posy - 15, posx + 3, posy - 5);
        rectangulo_lleno(posx - 5, posy - 15, posx + 5, posy - 10);
        break;
    case 4:
        // Boca hacia abajo
        rectangulo_lleno(posx - 1, posy + 15, posx + 1, posy);
        rectangulo_lleno(posx - 3, posy + 15, posx + 3, posy + 5);
        rectangulo_lleno(posx - 5, posy + 15, posx + 5, posy + 10);
        break;
    default:
        break;
    }
}

void Dibujo_fantasma(int posx, int posy, int ide)
{
    switch (ide)
    {
    case 1:
        color(ROJO);
        break;
    case 2:
        color(CYAN);
        break;
    case 3:
        color_rgb(255, 128, 0);
        break;
    case 4:
        color(MAGENTA);
        break;
    default:
        break;
    }
    rectangulo_lleno(posx - 15, posy - 10, posx + 15, posy + 10);
    rectangulo_lleno(posx - 10, posy - 13, posx + 10, posy + 10);
    rectangulo_lleno(posx - 5, posy - 15, posx + 5, posy + 10);
    rectangulo_lleno(posx - 15, posy + 10, posx - 9, posy + 15);
    rectangulo_lleno(posx - 3, posy + 10, posx + 3, posy + 15);
    rectangulo_lleno(posx + 9, posy + 10, posx + 15, posy + 15);
    color(BLANCO);
    circulo_lleno(posx - 7, posy - 5, 5);
    circulo_lleno(posx + 7, posy - 5, 5);
    color(AZUL);
    circulo_lleno(posx - 5, posy - 5, 3);
    circulo_lleno(posx + 5, posy - 5, 3);
}

int Verificador_de_colision(int *posx, int *posy, int *direc)
{
    if (*posx >= ((30 * 2) + 300) && *posy >= (30 * 2) && *posx <= ((30 * 3) + 300) && *posy <= (30 * 3))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 4) + 300) && *posy >= (30 * 1) && *posx <= ((30 * 5) + 300) && *posy <= (30 * 3))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 6) + 300) && *posy >= (30 * 2) && *posx <= ((30 * 11) + 300) && *posy <= (30 * 3))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 12) + 300) && *posy >= (30 * 2) && *posx <= ((30 * 17) + 300) && *posy <= (30 * 3))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 18) + 300) && *posy >= (30 * 1) && *posx <= ((30 * 19) + 300) && *posy <= (30 * 3))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 20) + 300) && *posy >= (30 * 2) && *posx <= ((30 * 21) + 300) && *posy <= (30 * 3))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 1) + 300) && *posy >= (30 * 4) && *posx <= ((30 * 3) + 300) && *posy <= (30 * 5))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 4) + 300) && *posy >= (30 * 4) && *posx <= ((30 * 5) + 300) && *posy <= (30 * 9))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 6) + 300) && *posy >= (30 * 4) && *posx <= ((30 * 7) + 300) && *posy <= (30 * 10))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 8) + 300) && *posy >= (30 * 3) && *posx <= ((30 * 9) + 300) && *posy <= (30 * 7))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 10) + 300) && *posy >= (30 * 4) && *posx <= ((30 * 13) + 300) && *posy <= (30 * 7))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 14) + 300) && *posy >= (30 * 3) && *posx <= ((30 * 15) + 300) && *posy <= (30 * 7))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 16) + 300) && *posy >= (30 * 4) && *posx <= ((30 * 17) + 300) && *posy <= (30 * 10))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 18) + 300) && *posy >= (30 * 4) && *posx <= ((30 * 19) + 300) && *posy <= (30 * 8))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 20) + 300) && *posy >= (30 * 4) && *posx <= ((30 * 22) + 300) && *posy <= (30 * 5))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 2) + 300) && *posy >= (30 * 6) && *posx <= ((30 * 3) + 300) && *posy <= (30 * 7))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 20) + 300) && *posy >= (30 * 6) && *posx <= ((30 * 21) + 300) && *posy <= (30 * 7))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 1) + 300) && *posy >= (30 * 8) && *posx <= ((30 * 5) + 300) && *posy <= (30 * 9))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 8) + 300) && *posy >= (30 * 8) && *posx <= ((30 * 15) + 300) && *posy <= (30 * 9))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 18) + 300) && *posy >= (30 * 8) && *posx <= ((30 * 22) + 300) && *posy <= (30 * 9))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 2) + 300) && *posy >= (30 * 10) && *posx <= ((30 * 7) + 300) && *posy <= (30 * 11))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 8) + 300) && *posy >= (30 * 10) && *posx <= ((30 * 11) + 300) && *posy <= (30 * 11))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 12) + 300) && *posy >= (30 * 10) && *posx <= ((30 * 15) + 300) && *posy <= (30 * 11))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 16) + 300) && *posy >= (30 * 10) && *posx <= ((30 * 21) + 300) && *posy <= (30 * 11))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 8) + 300) && *posy >= (30 * 11) && *posx <= ((30 * 9) + 300) && *posy <= (30 * 12))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 14) + 300) && *posy >= (30 * 11) && *posx <= ((30 * 15) + 300) && *posy <= (30 * 12))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 2) + 300) && *posy >= (30 * 12) && *posx <= ((30 * 7) + 300) && *posy <= (30 * 13))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 8) + 300) && *posy >= (30 * 12) && *posx <= ((30 * 15) + 300) && *posy <= (30 * 13))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 16) + 300) && *posy >= (30 * 12) && *posx <= ((30 * 21) + 300) && *posy <= (30 * 13))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 6) + 300) && *posy >= (30 * 13) && *posx <= ((30 * 7) + 300) && *posy <= (30 * 19))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 16) + 300) && *posy >= (30 * 13) && *posx <= ((30 * 17) + 300) && *posy <= (30 * 19))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 1) + 300) && *posy >= (30 * 14) && *posx <= ((30 * 5) + 300) && *posy <= (30 * 15))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 8) + 300) && *posy >= (30 * 14) && *posx <= ((30 * 15) + 300) && *posy <= (30 * 15))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 18) + 300) && *posy >= (30 * 14) && *posx <= ((30 * 22) + 300) && *posy <= (30 * 15))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 2) + 300) && *posy >= (30 * 16) && *posx <= ((30 * 3) + 300) && *posy <= (30 * 17))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 4) + 300) && *posy >= (30 * 15) && *posx <= ((30 * 5) + 300) && *posy <= (30 * 19))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 10) + 300) && *posy >= (30 * 16) && *posx <= ((30 * 13) + 300) && *posy <= (30 * 19))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 18) + 300) && *posy >= (30 * 15) && *posx <= ((30 * 19) + 300) && *posy <= (30 * 19))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 20) + 300) && *posy >= (30 * 16) && *posx <= ((30 * 21) + 300) && *posy <= (30 * 17))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 1) + 300) && *posy >= (30 * 18) && *posx <= ((30 * 3) + 300) && *posy <= (30 * 19))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 8) + 300) && *posy >= (30 * 16) && *posx <= ((30 * 9) + 300) && *posy <= (30 * 20))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 14) + 300) && *posy >= (30 * 16) && *posx <= ((30 * 15) + 300) && *posy <= (30 * 20))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 20) + 300) && *posy >= (30 * 18) && *posx <= ((30 * 22) + 300) && *posy <= (30 * 19))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 2) + 300) && *posy >= (30 * 20) && *posx <= ((30 * 3) + 300) && *posy <= (30 * 21))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 4) + 300) && *posy >= (30 * 20) && *posx <= ((30 * 5) + 300) && *posy <= (30 * 22))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 6) + 300) && *posy >= (30 * 20) && *posx <= ((30 * 11) + 300) && *posy <= (30 * 21))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 12) + 300) && *posy >= (30 * 20) && *posx <= ((30 * 17) + 300) && *posy <= (30 * 21))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 18) + 300) && *posy >= (30 * 20) && *posx <= ((30 * 19) + 300) && *posy <= (30 * 22))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 20) + 300) && *posy >= (30 * 20) && *posx <= ((30 * 21) + 300) && *posy <= (30 * 21))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 0) + 300) && *posy >= (30 * 0) && *posx <= ((30 * 23) + 300) && *posy <= (30 * 1))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 0) + 300) && *posy >= (30 * 22) && *posx <= ((30 * 23) + 300) && *posy <= (30 * 23))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 0) + 300) && *posy >= (30 * 1) && *posx <= ((30 * 1) + 300) && *posy <= (30 * 11))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 0) + 300) && *posy >= (30 * 12) && *posx <= ((30 * 1) + 300) && *posy <= (30 * 22))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 22) + 300) && *posy >= (30 * 1) && *posx <= ((30 * 23) + 300) && *posy <= (30 * 11))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 22) + 300) && *posy >= (30 * 12) && *posx <= ((30 * 23) + 300) && *posy <= (30 * 22))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * -1) + 300) && *posy >= (30 * 11) && *posx <= ((30 * 0) + 300) && *posy <= (30 * 12))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else if (*posx >= ((30 * 23) + 300) && *posy >= (30 * 11) && *posx <= ((30 * 24) + 300) && *posy <= (30 * 12))
    {
        Regreso_en_el_tiempo(&posx, &posy, &direc);
        return 1;
    }
    else
    {
        return 0;
    }
}

void Regreso_en_el_tiempo(int **posx, int **posy, int **direc)
{
    switch (**direc)
    {
    case 1:
        **posx -= 2;
        break;
    case 2:
        **posx += 2;
        break;
    case 3:
        **posy += 2;
        break;
    case 4:
        **posy -= 2;
        break;
    default:
        break;
    }
    **direc = 0;
}

void Sacar_fantasma(int *posx, int *posy, int *direc)
{
    if (*posx > ((30 * 11) + 315))
    {
        *posx -= 2;
    }
    else if (*posx < ((30 * 11) + 315))
    {
        *posx += 2;
    }
    else if (*posx == ((30 * 11) + 315))
    {
        *posy -= 2;
    }
}

void Dibujo_comidita(Comida bola)
{
    int x = 0;
    if (bola.estado == 1)
    {
        if (bola.tipo == 2)
        {
            x = 10;
        }
        else
        {
            x = 5;
        }
        color_rgb(255, 181, 82);
        circulo_lleno(bola.posx, bola.posy, x);
    }
}

void Pacman_comiendo(Comida *bola, int *puntos, int posx, int posy)
{
    if (bola->estado == 1)
    {
        if ((bola->posx + 15) >= posx && (bola->posy + 15) >= posy && (bola->posx - 15) <= posx && (bola->posy - 15) <= posy)
        {
            bola->estado = 0;
            *puntos += 10;
        }
    }
}

void Dibujo_vidas(int posx, int posy, int vidas)
{
    for (size_t i = 0; i < vidas; i++)
    {
        color(AMARILLO);
        circulo_lleno(posx + (45 * i), posy, 15);
        color(NEGRO);
        rectangulo_lleno(posx + (45 * i), posy - 1, posx + 15 + (45 * i), posy + 1);
        rectangulo_lleno(posx + 5 + (45 * i), posy - 3, posx + 15 + (45 * i), posy + 3);
        rectangulo_lleno(posx + 10 + (45 * i), posy - 5, posx + 15 + (45 * i), posy + 5);
    }
}