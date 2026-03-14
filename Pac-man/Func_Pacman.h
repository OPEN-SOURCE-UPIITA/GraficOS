#ifndef __FUNC_PACMAN__
#define __FUNC_PACMAN__

typedef struct Entidad
{
    int posx;
    int posy;
    int direc;
    int estado;
    int ide;
} Entidad;

typedef struct Comida
{
    int posx;
    int posy;
    int estado;
    int tipo;
} Comida;


/**
 * @brief Dibuja todo el mapa del juego
 * 
 */
void Pintar_fondo();

/**
 * @brief Dibuja lineas de referencia semejantes a un mapa cartesiano
 * 
 * @param count 
 */
void Cruces_posicion(int count);

/**
 * @brief Dibuja al personaje pacman
 * 
 * @param posx 
 * @param posy 
 * @param direc Hacia donde apunta su cabeza
 */
void Dibujo_pacman(int posx, int posy, int direc);

/**
 * @brief Dibuja a cualquiera de los 4 fantasmas
 * 
 * @param posx 
 * @param posy 
 * @param ide Identificador del color del fantasma
 */
void Dibujo_fantasma(int posx, int posy, int ide);

/**
 * @brief Crea las hitbox del mapa
 * 
 * @param posx 
 * @param posy 
 * @param direc 
 */
int Verificador_de_colision(int *posx, int *posy, int *direc);

/**
 * @brief Si una unidad choca contra la hitbox del mapa, impide el avance regresando la unidad a su posicion anterior
 * 
 * @param posx 
 * @param posy 
 * @param direc 
 */
void Regreso_en_el_tiempo(int **posx, int **posy, int **direc);

/**
 * @brief Al iniciar o morir, los fantasmas reaparecen el la caja del centro del mapa, esta funcion hace que los 
 * fantasmas se muevan hacia afuera
 * 
 * @param posx 
 * @param posy 
 * @param direc 
 */
void Sacar_fantasma(int *posx, int *posy, int *direc);

/**
 * @brief Dibuja las bolitas de comida
 * 
 * @param posx 
 * @param posy 
 * @param estado Si la bolita aparece o no
 * @param tipo Bolita grande o chica
 */
void Dibujo_comidita(Comida bola);

/**
 * @brief Compara las pocisiones de la comida y pacman para desdibujar y sumar puntos en el juego
 * 
 * @param bola 
 * @param puntos 
 * @param posx 
 * @param posy 
 */
void Pacman_comiendo(Comida *bola , int *puntos, int posx, int posy);

/**
 * @brief 
 * 
 * @param posx 
 * @param posy 
 * @param vidas 
 */
void Dibujo_vidas(int posx, int posy, int vidas);
#endif