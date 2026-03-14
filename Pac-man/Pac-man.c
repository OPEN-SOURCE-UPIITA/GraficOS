/**
 * @file Pac-man.c
 * @author Atzin Alexis Hernandez Marquez 2023640777 (atzinalexish@gmail.com)
 * @brief Mala imitacion del juego pac-man
 * @version 0.1
 * @date 2024-01-02
 *
 * @copyright Copyright (c) 2024
 *
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "serial.h"
#include "miniwin.h"
#include "Func_Pacman.h"

int main()
{
    int t, count = 690, c = 0, puntaje = 0, vidaspacman = 3;
    char equis[21], ye[21], points[21];
    Entidad Fantasmas[4];
    Entidad Pacman;
    Comida Puntos[4][3];
    srand(time(NULL));

    for (size_t i = 0; i < 4; i++)
    {
        for (size_t j = 0; j < 3; j++)
        {
            Puntos[i][j].estado = 1;
            Puntos[i][j].tipo = 1;
            Puntos[i][j].posx = 100;
            Puntos[i][j].posy = 100;
        }
    }

    Puntos[0][0].tipo = 2;
    Puntos[1][0].tipo = 2;
    Puntos[2][0].tipo = 2;
    Puntos[3][0].tipo = 2;

    // GRANDES
    Puntos[0][0].posx = ((1 * 30) + 315);
    Puntos[0][0].posy = ((7 * 30) + 15);
    Puntos[1][0].posx = ((21 * 30) + 315);
    Puntos[1][0].posy = ((7 * 30) + 15);
    Puntos[2][0].posx = ((1 * 30) + 315);
    Puntos[2][0].posy = ((15 * 30) + 15);
    Puntos[3][0].posx = ((21 * 30) + 315);
    Puntos[3][0].posy = ((15 * 30) + 15);

    // CHIQUITAS
    Puntos[0][1].posx = ((1 * 30) + 315);
    Puntos[0][1].posy = ((1 * 30) + 15);
    Puntos[1][1].posx = ((11 * 30) + 315);
    Puntos[1][1].posy = ((1 * 30) + 15);
    Puntos[2][1].posx = ((21 * 30) + 315);
    Puntos[2][1].posy = ((1 * 30) + 15);
    Puntos[3][1].posx = ((11 * 30) + 315);
    Puntos[3][1].posy = ((7 * 30) + 15);

    Puntos[0][2].posx = ((1 * 30) + 315);
    Puntos[0][2].posy = ((21 * 30) + 15);
    Puntos[1][2].posx = ((11 * 30) + 315);
    Puntos[1][2].posy = ((21 * 30) + 15);
    Puntos[2][2].posx = ((21 * 30) + 315);
    Puntos[2][2].posy = ((21 * 30) + 15);
    Puntos[3][2].posx = ((11 * 30) + 315);
    Puntos[3][2].posy = ((15 * 30) + 15);

    Pacman.posx = ((11 * 30) + 315);
    Pacman.posy = ((19 * 30) + 15);
    Pacman.direc = 0;

    // Rojo, azul, naranja, rosa
    for (int i = 0; i < 4; i++)
    {
        Fantasmas[i].posx = i * 30 + 595;
        Fantasmas[i].posy = (30 * 11 + 15);
        Fantasmas[i].ide = i + 1;
        Fantasmas[i].estado = 1;
    }
    Fantasmas[0].direc = 1;
    Fantasmas[1].direc = 2;
    Fantasmas[2].direc = 1;
    Fantasmas[3].direc = 2;

    vredimensiona(990, 690);

    while (t != ESCAPE)
    {
        borra();
        Pintar_fondo();
        //Cruces_posicion(count);


        // DIBUJO DE LOS FANTASMAS
        for (int i = 0; i < 4; i++)
        {
            if (Fantasmas[i].estado == 1)
            {
                Dibujo_fantasma(Fantasmas[i].posx, Fantasmas[i].posy, Fantasmas[i].ide);
            }
            if ((Fantasmas[i].posx + 15) >= Pacman.posx && (Fantasmas[i].posy + 15) >= Pacman.posy && (Fantasmas[i].posx - 15) <= Pacman.posx && (Fantasmas[i].posy - 15) <= Pacman.posy)
            {
                Pacman.posx = ((11 * 30) + 315);
                Pacman.posy = ((19 * 30) + 15);
                Pacman.direc = 0;
                vidaspacman--;
            }
        }


        //PREGUNTA DE DERROTA
        if (vidaspacman == 0)
        {
            if (pregunta("Ou, perdiste. Deseas volver a jugar?") == FALSE)
            {
                exit(1);
            }
            else
            {
                vidaspacman = 3;
                puntaje = 0;
                for (int i = 0; i < 4; i++)
                {
                    Fantasmas[i].posx = i * 30 + 595;
                    Fantasmas[i].posy = (30 * 11 + 15);
                    Fantasmas[i].ide = i + 1;
                    Fantasmas[i].estado = 1;
                }
                Fantasmas[0].direc = 1;
                Fantasmas[1].direc = 2;
                Fantasmas[2].direc = 1;
                Fantasmas[3].direc = 2;
                for (size_t i = 0; i < 4; i++)
                {
                    for (size_t j = 0; j < 3; j++)
                    {
                        Puntos[i][j].estado = 1;
                    }
                }
            }
        }


        //PREGUNTA DE VICTORIA
        if (puntaje >= 120)
        {
            if (pregunta("Felicidades, ganaste. Deseas volver a jugar?") == FALSE)
            {
                exit(1);
            }
            else
            {
                vidaspacman = 3;
                puntaje = 0;
                for (int i = 0; i < 4; i++)
                {
                    Fantasmas[i].posx = i * 30 + 595;
                    Fantasmas[i].posy = (30 * 11 + 15);
                    Fantasmas[i].ide = i + 1;
                    Fantasmas[i].estado = 1;
                }
                Fantasmas[0].direc = 1;
                Fantasmas[1].direc = 2;
                Fantasmas[2].direc = 1;
                Fantasmas[3].direc = 2;
                for (size_t i = 0; i < 4; i++)
                {
                    for (size_t j = 0; j < 3; j++)
                    {
                        Puntos[i][j].estado = 1;
                    }
                }
            }
        }


        // DIBUJO DE COMIDA
        for (size_t i = 0; i < 4; i++)
        {
            for (size_t j = 0; j < 3; j++)
            {
                Pacman_comiendo(&Puntos[i][j], &puntaje, Pacman.posx, Pacman.posy);
                Dibujo_comidita(Puntos[i][j]);
            }
        }


        // DIBUJO DE PACMAN
        if (c >= 30)
        {
            Dibujo_pacman(Pacman.posx, Pacman.posy, 0);
            if (c >= 60)
            {
                c = 0;
            }
        }
        else
        {
            Dibujo_pacman(Pacman.posx, Pacman.posy, Pacman.direc);
        }
        c++;


        //TEXTO
        color(BLANCO);
        texto(120, 20, "PAC-MAN");
        texto(20, 60, "Puntos:");
        sprintf(points, "%i", puntaje);
        texto(80, 60, points);
        texto(20, 100, "Vidas:");
        Dibujo_vidas(90, 110, vidaspacman);
        /*texto(20, 60, "Coordenada x:");
        sprintf(equis, "%i", Pacman.posx);
        texto(120, 60, equis);
        texto(20, 80, "Coordenada y:");
        sprintf(ye, "%i", Pacman.posy);
        texto(120, 80, ye);*/

        refresca();


        // LECTURA DE TECLA
        t = tecla();
        switch (t)
        {
        case DERECHA:
            Pacman.direc = 1;
            break;

        case IZQUIERDA:
            Pacman.direc = 2;
            break;

        case ARRIBA:
            Pacman.direc = 3;
            break;

        case ABAJO:
            Pacman.direc = 4;
            break;
        default:
            break;
        }

        // MOVIMIENTO DE PACMAN
        switch (Pacman.direc)
        {
        case 0:
            break;
        case 1:
            // Movimiento a la derecha
            if (Verificador_de_colision(&Pacman.posx, &Pacman.posy, &Pacman.direc) == 0)
            {
                Pacman.posx += 2;
            }
            break;
        case 2:
            // Movimiento a la izquierda
            if (Verificador_de_colision(&Pacman.posx, &Pacman.posy, &Pacman.direc) == 0)
            {
                Pacman.posx -= 2;
            }
            break;
        case 3:
            // Movimiento arriba
            if (Verificador_de_colision(&Pacman.posx, &Pacman.posy, &Pacman.direc) == 0)
            {
                Pacman.posy -= 2;
            }
            break;
        case 4:
            // Movimiento abajo
            if (Verificador_de_colision(&Pacman.posx, &Pacman.posy, &Pacman.direc) == 0)
            {
                Pacman.posy += 2;
            }
            break;
        default:
            break;
        }

        // MOVIMIENTO DE LOS FANTASMA
        for (int i = 0; i < 4; i++)
        {
            switch (Fantasmas[i].direc)
            {
            case 0:
                break;
            case 1:
                if (Fantasmas[i].posx >= ((30 * 8) + 300) && Fantasmas[i].posy >= (30 * 10) && Fantasmas[i].posx <= ((30 * 15) + 300) && Fantasmas[i].posy <= (30 * 13))
                {
                    Sacar_fantasma(&Fantasmas[i].posx, &Fantasmas[i].posy, &Fantasmas[i].direc);
                }
                else if (Verificador_de_colision(&Fantasmas[i].posx, &Fantasmas[i].posy, &Fantasmas[i].direc) == 0)
                {
                    Fantasmas[i].posx += 2;
                }
                else
                {
                    Fantasmas[i].direc = rand() % 4 + 1;
                }

                break;
            case 2:
                if (Fantasmas[i].posx >= ((30 * 8) + 300) && Fantasmas[i].posy >= (30 * 10) && Fantasmas[i].posx <= ((30 * 15) + 300) && Fantasmas[i].posy <= (30 * 13))
                {
                    Sacar_fantasma(&Fantasmas[i].posx, &Fantasmas[i].posy, &Fantasmas[i].direc);
                }
                else if (Verificador_de_colision(&Fantasmas[i].posx, &Fantasmas[i].posy, &Fantasmas[i].direc) == 0)
                {
                    Fantasmas[i].posx -= 2;
                }
                else
                {
                    Fantasmas[i].direc = rand() % 4 + 1;
                }
                break;
            case 3:
                if (Fantasmas[i].posx >= ((30 * 8) + 300) && Fantasmas[i].posy >= (30 * 10) && Fantasmas[i].posx <= ((30 * 15) + 300) && Fantasmas[i].posy <= (30 * 13))
                {
                    Sacar_fantasma(&Fantasmas[i].posx, &Fantasmas[i].posy, &Fantasmas[i].direc);
                }
                else if (Verificador_de_colision(&Fantasmas[i].posx, &Fantasmas[i].posy, &Fantasmas[i].direc) == 0)
                {
                    Fantasmas[i].posy -= 2;
                }
                else
                {
                    Fantasmas[i].direc = rand() % 4 + 1;
                }
                break;
            case 4:
                if (Fantasmas[i].posx >= ((30 * 8) + 300) && Fantasmas[i].posy >= (30 * 10) && Fantasmas[i].posx <= ((30 * 15) + 300) && Fantasmas[i].posy <= (30 * 13))
                {
                    Sacar_fantasma(&Fantasmas[i].posx, &Fantasmas[i].posy, &Fantasmas[i].direc);
                }
                else if (Verificador_de_colision(&Fantasmas[i].posx, &Fantasmas[i].posy, &Fantasmas[i].direc) == 0)
                {
                    Fantasmas[i].posy += 2;
                }
                else
                {
                    Fantasmas[i].direc = rand() % 4 + 1;
                }
                break;

            default:
                break;
            }
        }
        
        espera(1);
    }

    vcierra();

    return 0;
}